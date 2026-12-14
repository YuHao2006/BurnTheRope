#include "vulkan_quad.hpp"
#include "quad_gles.hpp"
#include "texture_image.hpp"

#define GLFW_INCLUDE_VULKAN
#include <GLFW/glfw3.h>
#define VMA_IMPLEMENTATION
#define VMA_VULKAN_VERSION 1000000
#include <vma/vk_mem_alloc.h>

#include <algorithm>
#include <array>
#include <atomic>
#include <cstdio>
#include <cstring>
#include <fstream>
#include <stdexcept>
#include <string>
#include <vector>

namespace btr {
namespace {

constexpr unsigned framesInFlight = 2;
constexpr unsigned descriptorsPerPool = 1024;
constexpr VkFormat lightFormat = VK_FORMAT_R8G8B8A8_UNORM;
constexpr VkExtent2D lightExtent{160, 240};
constexpr VkExtent2D initialExtent{0, 0};
constexpr std::array<float, 4> noTint{1, 1, 1, 1};

constexpr std::uint32_t vertexShader[] =
#include "quad.vert.inc"
;
constexpr std::uint32_t fragmentShader[] =
#include "quad.frag.inc"
;
constexpr std::uint32_t bumpShader[] =
#include "bump.frag.inc"
;

void check(VkResult result, const char* operation) {
    if (result != VK_SUCCESS)
        throw std::runtime_error(std::string(operation) + " (VkResult " + std::to_string(result) + ')');
}

struct Allocation {
    VmaAllocation allocation = nullptr;
    void* mapped = nullptr;
};

struct Buffer : Allocation {
    VkBuffer handle = VK_NULL_HANDLE;
    VkDeviceSize capacity = 0;
};

struct Image : Allocation {
    VkImage handle = VK_NULL_HANDLE;
    VkImageView view = VK_NULL_HANDLE;
};

struct Descriptor {
    VkDescriptorPool pool = VK_NULL_HANDLE;
    VkDescriptorSet set = VK_NULL_HANDLE;
};

struct DescriptorPool {
    VkDescriptorPool handle;
    unsigned used = 0;
};

struct Texture {
    Image image;
    Descriptor descriptor;
    VkExtent2D extent{};
    VkDeviceSize stagingOffset = 0;
    std::uint64_t releaseAfter = 0;
    std::vector<std::uint8_t> pixels;
};

enum Pipeline : unsigned { opaque, alpha, additive, multiply, bump, lightAdd, pipelineCount };

struct Draw {
    VkViewport viewport{};
    VkRect2D scissor{};
    std::array<float, 4> tint = noTint;
    float projectX = 0, projectY = 0;
    std::uint32_t start = 0, count = 0;
    VkDescriptorSet artwork = VK_NULL_HANDLE, normal = VK_NULL_HANDLE;
    Pipeline pipeline = alpha;
};

struct alignas(16) QuadConstants {
    float projectX, projectY;
    float padding[2];
    std::array<float, 4> tint;
};

struct Frame {
    VkCommandPool pool = VK_NULL_HANDLE;
    VkCommandBuffer commands = VK_NULL_HANDLE;
    VkFence complete = VK_NULL_HANDLE;
    VkSemaphore acquired = VK_NULL_HANDLE;
    VkQueryPool timestamps = VK_NULL_HANDLE;
    Buffer vertices, indices, upload, capture;
    Image light;
    VkFramebuffer lightFramebuffer = VK_NULL_HANDLE;
    Descriptor lightDescriptor;
    std::uint64_t serial = 0;
    std::uint32_t vertexCount = 0;
    std::uint32_t indexedQuads = 0;
    bool lightDrawn = false;
    std::array<float, 3> ambient{};
    std::vector<Draw> scene, lighting;
};

struct SwapImage {
    VkImage image = VK_NULL_HANDLE;
    VkImageView view = VK_NULL_HANDLE;
    VkFramebuffer framebuffer = VK_NULL_HANDLE;
    VkSemaphore rendered = VK_NULL_HANDLE;
};

bool sameViewport(const Draw& a, const Draw& b) noexcept {
    return a.viewport.x == b.viewport.x && a.viewport.y == b.viewport.y &&
        a.viewport.width == b.viewport.width && a.viewport.height == b.viewport.height;
}

VkImageMemoryBarrier colorBarrier(VkImage image, VkImageLayout from, VkImageLayout to,
        VkAccessFlags before, VkAccessFlags after) {
    VkImageMemoryBarrier barrier{VK_STRUCTURE_TYPE_IMAGE_MEMORY_BARRIER};
    barrier.srcAccessMask = before;
    barrier.dstAccessMask = after;
    barrier.oldLayout = from;
    barrier.newLayout = to;
    barrier.srcQueueFamilyIndex = barrier.dstQueueFamilyIndex = VK_QUEUE_FAMILY_IGNORED;
    barrier.image = image;
    barrier.subresourceRange = {VK_IMAGE_ASPECT_COLOR_BIT, 0, 1, 0, 1};
    return barrier;
}

}

struct VulkanQuadRenderer::State {
    explicit State(GLFWwindow& window, bool unlocked) : window(window), unlockedPresent(unlocked) {}
    ~State();

    GLFWwindow& window;
    const bool unlockedPresent;
    VkInstance instance = VK_NULL_HANDLE;
    VkDebugUtilsMessengerEXT debug = VK_NULL_HANDLE;
    VkSurfaceKHR surface = VK_NULL_HANDLE;
    VkPhysicalDevice physical = VK_NULL_HANDLE;
    VkDevice device = VK_NULL_HANDLE;
    VkQueue graphicsQueue = VK_NULL_HANDLE, presentQueue = VK_NULL_HANDLE;
    std::uint32_t graphicsFamily = 0, presentFamily = 0, timestampBits = 0;
    double timestampPeriod = 0, lastGpuMilliseconds = 0;
    std::string gpuName;
    std::atomic_uint reportedErrors{0};
    VmaAllocator allocator = VK_NULL_HANDLE;
    VkDescriptorSetLayout textureLayout = VK_NULL_HANDLE;
    VkPipelineLayout pipelineLayout = VK_NULL_HANDLE;
    VkPipelineCache pipelineCache = VK_NULL_HANDLE;
    VkSampler repeatSampler = VK_NULL_HANDLE, clampSampler = VK_NULL_HANDLE;
    std::vector<DescriptorPool> descriptorPools;
    VkRenderPass scenePass = VK_NULL_HANDLE, lightingPass = VK_NULL_HANDLE;
    std::array<VkPipeline, pipelineCount> pipelines{};
    VkSwapchainKHR swapchain = VK_NULL_HANDLE;
    VkExtent2D extent = initialExtent;
    VkSurfaceFormatKHR surfaceFormat{};
    bool transferSource = false, rebuild = false;
    std::vector<SwapImage> swapImages;
    std::array<Frame, framesInFlight> frames;
    std::vector<Texture> textures{1};
    std::vector<unsigned> freeTextures, uploads, retiredTextures;
    std::vector<VkImageMemoryBarrier> uploadBarriers;
    std::uint64_t submitted = 0, completed = 0;
    unsigned frameIndex = 0, imageIndex = 0;
    Frame* current = nullptr;

    void initialize(bool validation);
    void createDevice();
    void createBindings();
    void createFrames();
    void createSwapchain(int width, int height);
    void destroySwapImages() noexcept;
    VkRenderPass makeRenderPass(bool light) const;
    VkPipeline makePipeline(Pipeline kind, VkShaderModule vertex, VkShaderModule fragment) const;
    void createPipelines(bool light, bool scene);
    Image makeImage(VkExtent2D size, VkFormat format, VkImageUsageFlags usage,
        VkImageAspectFlags aspect, bool alphaOnly = false);
    VkImageView makeView(VkImage image, VkFormat format, VkImageAspectFlags aspect, bool alphaOnly = false) const;
    void destroyImage(Image& image) noexcept;
    void createBuffer(Buffer& buffer, VkDeviceSize bytes, VkBufferUsageFlags usage, bool read);
    void ensureBuffer(Buffer& buffer, VkDeviceSize bytes, VkBufferUsageFlags usage,
        VkDeviceSize preserve = 0, bool read = false);
    void destroyBuffer(Buffer& buffer) noexcept;
    Descriptor makeDescriptor(VkImageView view, VkSampler sampler);
    void freeDescriptor(Descriptor& descriptor) noexcept;
    unsigned createTexture(unsigned width, unsigned height, std::vector<std::uint8_t> pixels, bool alphaOnly);
    void reapTextures();
    void destroyTexture(Texture& texture) noexcept;
    void recordUploads(Frame& frame);
    void renderPass(Frame& frame, VkRenderPass pass, VkFramebuffer target, VkExtent2D size,
        const std::vector<Draw>& draws, const std::array<float, 3>& clear);
    void recordDraws(VkCommandBuffer commands, const std::vector<Draw>& draws) const;
    QuadVertex2D* allocateQuadVertices(std::size_t quads, Draw& draw);
    void collect(QuadBatch& queue, const QuadRenderView& view, const std::vector<const QuadLight*>& lights);
    bool beginFrame(QuadRenderView& view);
    void endFrame(const std::filesystem::path& capture);
    void writeCapture(const Frame& frame, const std::filesystem::path& path) const;
    void recordCapture(Frame& frame, VkImage image);
    void readTiming(const Frame& frame);

    static VKAPI_ATTR VkBool32 VKAPI_CALL onDebug(VkDebugUtilsMessageSeverityFlagBitsEXT severity,
            VkDebugUtilsMessageTypeFlagsEXT, const VkDebugUtilsMessengerCallbackDataEXT* data, void* context) {
        if (severity & VK_DEBUG_UTILS_MESSAGE_SEVERITY_ERROR_BIT_EXT) ++static_cast<State*>(context)->reportedErrors;
        std::fprintf(stderr, "Vulkan validation: %s\n", data->pMessage);
        return VK_FALSE;
    }
};

void VulkanQuadRenderer::State::initialize(bool validation) {
    std::uint32_t required = 0;
    const auto* glfwExtensions = glfwGetRequiredInstanceExtensions(&required);
    if (!glfwExtensions) throw std::runtime_error("GLFW could not load Vulkan presentation extensions");
    std::vector<const char*> extensions(glfwExtensions, glfwExtensions + required);
    const char* validationLayer = "VK_LAYER_KHRONOS_validation";
    if (validation) extensions.push_back(VK_EXT_DEBUG_UTILS_EXTENSION_NAME);
    VkApplicationInfo application{VK_STRUCTURE_TYPE_APPLICATION_INFO};
    application.pApplicationName = "Burn the Rope";
    application.apiVersion = VK_API_VERSION_1_0;
    VkInstanceCreateInfo info{VK_STRUCTURE_TYPE_INSTANCE_CREATE_INFO};
    info.pApplicationInfo = &application;
    info.enabledExtensionCount = static_cast<std::uint32_t>(extensions.size());
    info.ppEnabledExtensionNames = extensions.data();
    info.enabledLayerCount = validation ? 1u : 0u;
    info.ppEnabledLayerNames = validation ? &validationLayer : nullptr;
    check(vkCreateInstance(&info, nullptr, &instance), "Create Vulkan 1.0 instance");
    if (validation) {
        const auto create = reinterpret_cast<PFN_vkCreateDebugUtilsMessengerEXT>(
            vkGetInstanceProcAddr(instance, "vkCreateDebugUtilsMessengerEXT"));
        VkDebugUtilsMessengerCreateInfoEXT messages{VK_STRUCTURE_TYPE_DEBUG_UTILS_MESSENGER_CREATE_INFO_EXT};
        messages.messageSeverity = VK_DEBUG_UTILS_MESSAGE_SEVERITY_WARNING_BIT_EXT | VK_DEBUG_UTILS_MESSAGE_SEVERITY_ERROR_BIT_EXT;
        messages.messageType = VK_DEBUG_UTILS_MESSAGE_TYPE_GENERAL_BIT_EXT | VK_DEBUG_UTILS_MESSAGE_TYPE_VALIDATION_BIT_EXT |
            VK_DEBUG_UTILS_MESSAGE_TYPE_PERFORMANCE_BIT_EXT;
        messages.pfnUserCallback = onDebug;
        messages.pUserData = this;
        if (create) check(create(instance, &messages, nullptr, &debug), "Start Vulkan validation");
    }
    check(glfwCreateWindowSurface(instance, &window, nullptr, &surface), "Create Windows presentation surface");
    createDevice();
    VmaAllocatorCreateInfo memory{};
    memory.instance = instance;
    memory.physicalDevice = physical;
    memory.device = device;
    memory.vulkanApiVersion = VK_API_VERSION_1_0;
    check(vmaCreateAllocator(&memory, &allocator), "Create graphics allocator");
    createBindings();
    lightingPass = makeRenderPass(true);
    createPipelines(true, false);
    createFrames();
}

void VulkanQuadRenderer::State::createDevice() {
    std::uint32_t count = 0;
    check(vkEnumeratePhysicalDevices(instance, &count, nullptr), "Enumerate Vulkan devices");
    std::vector<VkPhysicalDevice> devices(count);
    check(vkEnumeratePhysicalDevices(instance, &count, devices.data()), "Read Vulkan devices");
    int best = -1;
    for (const auto candidate : devices) {
        std::uint32_t families = 0;
        vkGetPhysicalDeviceQueueFamilyProperties(candidate, &families, nullptr);
        std::vector<VkQueueFamilyProperties> queues(families);
        vkGetPhysicalDeviceQueueFamilyProperties(candidate, &families, queues.data());
        auto graphics = families, present = families;
        for (std::uint32_t i = 0; i < families; ++i) {
            VkBool32 shows = VK_FALSE;
            check(vkGetPhysicalDeviceSurfaceSupportKHR(candidate, i, surface, &shows), "Check presentation support");
            const bool draws = queues[i].queueCount && (queues[i].queueFlags & VK_QUEUE_GRAPHICS_BIT);
            if (draws && shows) { graphics = present = i; break; }
            if (draws && graphics == families) graphics = i;
            if (shows && present == families) present = i;
        }
        if (graphics == families || present == families) continue;
        std::uint32_t formats = 0;
        check(vkGetPhysicalDeviceSurfaceFormatsKHR(candidate, surface, &formats, nullptr), "Check surface formats");
        if (!formats) continue;
        VkPhysicalDeviceProperties properties{};
        vkGetPhysicalDeviceProperties(candidate, &properties);
        const int score = (properties.deviceType == VK_PHYSICAL_DEVICE_TYPE_DISCRETE_GPU ? 4 : 0) +
            (graphics == present ? 2 : 0) + (properties.deviceType == VK_PHYSICAL_DEVICE_TYPE_INTEGRATED_GPU ? 1 : 0);
        if (score <= best) continue;
        best = score;
        physical = candidate;
        graphicsFamily = graphics;
        presentFamily = present;
        gpuName = properties.deviceName;
        timestampBits = properties.limits.timestampComputeAndGraphics ? queues[graphics].timestampValidBits : 0;
        timestampPeriod = properties.limits.timestampPeriod;
    }
    if (!physical) throw std::runtime_error("No Vulkan device can draw and present this window");
    constexpr float priority = 1.0f;
    std::array<VkDeviceQueueCreateInfo, 2> queues{};
    for (unsigned i = 0; i < queues.size(); ++i) {
        queues[i].sType = VK_STRUCTURE_TYPE_DEVICE_QUEUE_CREATE_INFO;
        queues[i].queueFamilyIndex = i == 0 ? graphicsFamily : presentFamily;
        queues[i].queueCount = 1;
        queues[i].pQueuePriorities = &priority;
    }
    const char* extension = VK_KHR_SWAPCHAIN_EXTENSION_NAME;
    VkDeviceCreateInfo info{VK_STRUCTURE_TYPE_DEVICE_CREATE_INFO};
    info.queueCreateInfoCount = graphicsFamily == presentFamily ? 1 : 2;
    info.pQueueCreateInfos = queues.data();
    info.enabledExtensionCount = 1;
    info.ppEnabledExtensionNames = &extension;
    check(vkCreateDevice(physical, &info, nullptr, &device), "Create Vulkan device");
    vkGetDeviceQueue(device, graphicsFamily, 0, &graphicsQueue);
    vkGetDeviceQueue(device, presentFamily, 0, &presentQueue);
}

void VulkanQuadRenderer::State::createBindings() {
    const VkDescriptorSetLayoutBinding texture{0, VK_DESCRIPTOR_TYPE_COMBINED_IMAGE_SAMPLER, 1, VK_SHADER_STAGE_FRAGMENT_BIT, nullptr};
    VkDescriptorSetLayoutCreateInfo descriptor{VK_STRUCTURE_TYPE_DESCRIPTOR_SET_LAYOUT_CREATE_INFO};
    descriptor.bindingCount = 1;
    descriptor.pBindings = &texture;
    check(vkCreateDescriptorSetLayout(device, &descriptor, nullptr, &textureLayout), "Create texture bindings");
    const VkDescriptorSetLayout layouts[]{textureLayout, textureLayout};
    const VkPushConstantRange constants{VK_SHADER_STAGE_VERTEX_BIT | VK_SHADER_STAGE_FRAGMENT_BIT, 0, sizeof(QuadConstants)};
    VkPipelineLayoutCreateInfo layout{VK_STRUCTURE_TYPE_PIPELINE_LAYOUT_CREATE_INFO};
    layout.setLayoutCount = 2;
    layout.pSetLayouts = layouts;
    layout.pushConstantRangeCount = 1;
    layout.pPushConstantRanges = &constants;
    check(vkCreatePipelineLayout(device, &layout, nullptr, &pipelineLayout), "Create sprite pipeline layout");
    VkPipelineCacheCreateInfo cache{VK_STRUCTURE_TYPE_PIPELINE_CACHE_CREATE_INFO};
    check(vkCreatePipelineCache(device, &cache, nullptr, &pipelineCache), "Create pipeline cache");
    VkSamplerCreateInfo sampler{VK_STRUCTURE_TYPE_SAMPLER_CREATE_INFO};
    sampler.magFilter = sampler.minFilter = VK_FILTER_LINEAR;
    sampler.mipmapMode = VK_SAMPLER_MIPMAP_MODE_NEAREST;
    sampler.addressModeU = sampler.addressModeV = sampler.addressModeW = VK_SAMPLER_ADDRESS_MODE_REPEAT;
    check(vkCreateSampler(device, &sampler, nullptr, &repeatSampler), "Create sprite sampler");
    sampler.addressModeU = sampler.addressModeV = sampler.addressModeW = VK_SAMPLER_ADDRESS_MODE_CLAMP_TO_EDGE;
    check(vkCreateSampler(device, &sampler, nullptr, &clampSampler), "Create light-map sampler");
}

VkImageView VulkanQuadRenderer::State::makeView(VkImage image, VkFormat format, VkImageAspectFlags aspect,
        bool alphaOnly) const {
    VkImageViewCreateInfo info{VK_STRUCTURE_TYPE_IMAGE_VIEW_CREATE_INFO};
    info.image = image;
    info.viewType = VK_IMAGE_VIEW_TYPE_2D;
    info.format = format;
    if (alphaOnly) info.components = {VK_COMPONENT_SWIZZLE_ONE, VK_COMPONENT_SWIZZLE_ONE,
        VK_COMPONENT_SWIZZLE_ONE, VK_COMPONENT_SWIZZLE_R};
    info.subresourceRange = {aspect, 0, 1, 0, 1};
    VkImageView result = VK_NULL_HANDLE;
    check(vkCreateImageView(device, &info, nullptr, &result), "Create image view");
    return result;
}

Image VulkanQuadRenderer::State::makeImage(VkExtent2D size, VkFormat format, VkImageUsageFlags usage,
        VkImageAspectFlags aspect, bool alphaOnly) {
    VkImageCreateInfo info{VK_STRUCTURE_TYPE_IMAGE_CREATE_INFO};
    info.imageType = VK_IMAGE_TYPE_2D;
    info.extent = {size.width, size.height, 1};
    info.mipLevels = info.arrayLayers = 1;
    info.format = format;
    info.samples = VK_SAMPLE_COUNT_1_BIT;
    info.tiling = VK_IMAGE_TILING_OPTIMAL;
    info.usage = usage;
    info.initialLayout = VK_IMAGE_LAYOUT_UNDEFINED;
    VmaAllocationCreateInfo memory{};
    memory.usage = VMA_MEMORY_USAGE_AUTO_PREFER_DEVICE;
    Image result;
    check(vmaCreateImage(allocator, &info, &memory, &result.handle, &result.allocation, nullptr), "Allocate Vulkan image");
    try { result.view = makeView(result.handle, format, aspect, alphaOnly); }
    catch (...) { destroyImage(result); throw; }
    return result;
}

void VulkanQuadRenderer::State::destroyImage(Image& image) noexcept {
    if (image.view) vkDestroyImageView(device, image.view, nullptr);
    if (image.handle) vmaDestroyImage(allocator, image.handle, image.allocation);
    image = {};
}

void VulkanQuadRenderer::State::createBuffer(Buffer& buffer, VkDeviceSize bytes,
        VkBufferUsageFlags usage, bool read) {
    VkBufferCreateInfo info{VK_STRUCTURE_TYPE_BUFFER_CREATE_INFO};
    info.size = bytes;
    info.usage = usage;
    VmaAllocationCreateInfo memory{};
    memory.usage = read ? VMA_MEMORY_USAGE_AUTO_PREFER_HOST : VMA_MEMORY_USAGE_AUTO;
    memory.flags = VMA_ALLOCATION_CREATE_MAPPED_BIT |
        (read ? VMA_ALLOCATION_CREATE_HOST_ACCESS_RANDOM_BIT : VMA_ALLOCATION_CREATE_HOST_ACCESS_SEQUENTIAL_WRITE_BIT);
    VmaAllocationInfo allocation{};
    check(vmaCreateBuffer(allocator, &info, &memory, &buffer.handle, &buffer.allocation, &allocation), "Allocate graphics buffer");
    buffer.mapped = allocation.pMappedData;
    buffer.capacity = bytes;
}

void VulkanQuadRenderer::State::ensureBuffer(Buffer& buffer, VkDeviceSize bytes,
        VkBufferUsageFlags usage, VkDeviceSize preserve, bool read) {
    if (buffer.capacity >= bytes) return;
    Buffer next;
    createBuffer(next, std::max({bytes, buffer.capacity * 2, VkDeviceSize{65536}}), usage, read);
    if (preserve) std::memcpy(next.mapped, buffer.mapped, static_cast<std::size_t>(preserve));
    destroyBuffer(buffer);
    buffer = next;
}

void VulkanQuadRenderer::State::destroyBuffer(Buffer& buffer) noexcept {
    if (buffer.handle) vmaDestroyBuffer(allocator, buffer.handle, buffer.allocation);
    buffer = {};
}

Descriptor VulkanQuadRenderer::State::makeDescriptor(VkImageView view, VkSampler sampler) {
    const auto allocate = [&](VkDescriptorPool pool, VkDescriptorSet& set) {
        VkDescriptorSetAllocateInfo info{VK_STRUCTURE_TYPE_DESCRIPTOR_SET_ALLOCATE_INFO};
        info.descriptorPool = pool;
        info.descriptorSetCount = 1;
        info.pSetLayouts = &textureLayout;
        return vkAllocateDescriptorSets(device, &info, &set);
    };
    Descriptor result;
    for (auto& pool : descriptorPools) {
        if (pool.used == descriptorsPerPool) continue;
        const auto status = allocate(pool.handle, result.set);
        if (status == VK_SUCCESS) { result.pool = pool.handle; ++pool.used; break; }
        if (status != VK_ERROR_OUT_OF_POOL_MEMORY && status != VK_ERROR_FRAGMENTED_POOL)
            check(status, "Allocate texture descriptor");
    }
    if (!result.set) {
        const VkDescriptorPoolSize size{VK_DESCRIPTOR_TYPE_COMBINED_IMAGE_SAMPLER, descriptorsPerPool};
        VkDescriptorPoolCreateInfo info{VK_STRUCTURE_TYPE_DESCRIPTOR_POOL_CREATE_INFO};
        info.flags = VK_DESCRIPTOR_POOL_CREATE_FREE_DESCRIPTOR_SET_BIT;
        info.maxSets = descriptorsPerPool;
        info.poolSizeCount = 1;
        info.pPoolSizes = &size;
        auto& pool = descriptorPools.emplace_back();
        check(vkCreateDescriptorPool(device, &info, nullptr, &pool.handle), "Create texture descriptor pool");
        result.pool = pool.handle;
        check(allocate(pool.handle, result.set), "Allocate texture descriptor");
        ++pool.used;
    }
    const VkDescriptorImageInfo image{sampler, view, VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL};
    VkWriteDescriptorSet write{VK_STRUCTURE_TYPE_WRITE_DESCRIPTOR_SET};
    write.dstSet = result.set;
    write.descriptorCount = 1;
    write.descriptorType = VK_DESCRIPTOR_TYPE_COMBINED_IMAGE_SAMPLER;
    write.pImageInfo = &image;
    vkUpdateDescriptorSets(device, 1, &write, 0, nullptr);
    return result;
}

void VulkanQuadRenderer::State::freeDescriptor(Descriptor& descriptor) noexcept {
    if (descriptor.set) {
        vkFreeDescriptorSets(device, descriptor.pool, 1, &descriptor.set);
        const auto pool = std::find_if(descriptorPools.begin(), descriptorPools.end(), [&](const DescriptorPool& candidate) {
            return candidate.handle == descriptor.pool;
        });
        if (pool != descriptorPools.end()) --pool->used;
    }
    descriptor = {};
}

VkRenderPass VulkanQuadRenderer::State::makeRenderPass(bool light) const {
    VkAttachmentDescription color{};
    color.format = light ? lightFormat : surfaceFormat.format;
    color.samples = VK_SAMPLE_COUNT_1_BIT;
    color.loadOp = VK_ATTACHMENT_LOAD_OP_CLEAR;
    color.storeOp = VK_ATTACHMENT_STORE_OP_STORE;
    color.stencilLoadOp = VK_ATTACHMENT_LOAD_OP_DONT_CARE;
    color.stencilStoreOp = VK_ATTACHMENT_STORE_OP_DONT_CARE;
    color.initialLayout = VK_IMAGE_LAYOUT_UNDEFINED;
    color.finalLayout = light ? VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL : VK_IMAGE_LAYOUT_PRESENT_SRC_KHR;
    const VkAttachmentReference colorRef{0, VK_IMAGE_LAYOUT_COLOR_ATTACHMENT_OPTIMAL};
    VkSubpassDescription pass{};
    pass.pipelineBindPoint = VK_PIPELINE_BIND_POINT_GRAPHICS;
    pass.colorAttachmentCount = 1;
    pass.pColorAttachments = &colorRef;
    constexpr VkPipelineStageFlags colorStage = VK_PIPELINE_STAGE_COLOR_ATTACHMENT_OUTPUT_BIT;
    constexpr VkAccessFlags colorWrite = VK_ACCESS_COLOR_ATTACHMENT_WRITE_BIT;
    const VkSubpassDependency dependencies[]{
        {VK_SUBPASS_EXTERNAL, 0, colorStage, colorStage, 0, colorWrite, 0},
        {0, VK_SUBPASS_EXTERNAL, colorStage, VK_PIPELINE_STAGE_FRAGMENT_SHADER_BIT,
            colorWrite, VK_ACCESS_SHADER_READ_BIT, 0}
    };
    VkRenderPassCreateInfo info{VK_STRUCTURE_TYPE_RENDER_PASS_CREATE_INFO};
    info.attachmentCount = 1;
    info.pAttachments = &color;
    info.subpassCount = 1;
    info.pSubpasses = &pass;
    info.dependencyCount = light ? 2 : 1;
    info.pDependencies = dependencies;
    VkRenderPass result = VK_NULL_HANDLE;
    check(vkCreateRenderPass(device, &info, nullptr, &result), "Create sprite render pass");
    return result;
}

VkPipeline VulkanQuadRenderer::State::makePipeline(Pipeline kind, VkShaderModule vertex, VkShaderModule fragment) const {
    const VkPipelineShaderStageCreateInfo shaders[]{
        {VK_STRUCTURE_TYPE_PIPELINE_SHADER_STAGE_CREATE_INFO, nullptr, 0, VK_SHADER_STAGE_VERTEX_BIT, vertex, "main", nullptr},
        {VK_STRUCTURE_TYPE_PIPELINE_SHADER_STAGE_CREATE_INFO, nullptr, 0, VK_SHADER_STAGE_FRAGMENT_BIT, fragment, "main", nullptr}
    };
    const VkVertexInputBindingDescription binding{0, sizeof(QuadVertex2D), VK_VERTEX_INPUT_RATE_VERTEX};
    const VkVertexInputAttributeDescription attributes[]{
        {0, 0, VK_FORMAT_R32G32_SFLOAT, offsetof(QuadVertex2D, x)},
        {1, 0, VK_FORMAT_R32G32_SFLOAT, offsetof(QuadVertex2D, u)},
        {2, 0, VK_FORMAT_R8G8B8A8_UNORM, offsetof(QuadVertex2D, rgba)}
    };
    VkPipelineVertexInputStateCreateInfo input{VK_STRUCTURE_TYPE_PIPELINE_VERTEX_INPUT_STATE_CREATE_INFO};
    input.vertexBindingDescriptionCount = 1;
    input.pVertexBindingDescriptions = &binding;
    input.vertexAttributeDescriptionCount = static_cast<std::uint32_t>(std::size(attributes));
    input.pVertexAttributeDescriptions = attributes;
    VkPipelineInputAssemblyStateCreateInfo assembly{VK_STRUCTURE_TYPE_PIPELINE_INPUT_ASSEMBLY_STATE_CREATE_INFO};
    assembly.topology = VK_PRIMITIVE_TOPOLOGY_TRIANGLE_LIST;
    VkPipelineViewportStateCreateInfo viewport{VK_STRUCTURE_TYPE_PIPELINE_VIEWPORT_STATE_CREATE_INFO};
    viewport.viewportCount = viewport.scissorCount = 1;
    VkPipelineRasterizationStateCreateInfo raster{VK_STRUCTURE_TYPE_PIPELINE_RASTERIZATION_STATE_CREATE_INFO};
    raster.polygonMode = VK_POLYGON_MODE_FILL;
    raster.cullMode = VK_CULL_MODE_NONE;
    raster.lineWidth = 1.0f;
    VkPipelineMultisampleStateCreateInfo samples{VK_STRUCTURE_TYPE_PIPELINE_MULTISAMPLE_STATE_CREATE_INFO};
    samples.rasterizationSamples = VK_SAMPLE_COUNT_1_BIT;
    VkPipelineColorBlendAttachmentState blend{};
    blend.blendEnable = kind != opaque;
    blend.srcColorBlendFactor = kind == multiply ? VK_BLEND_FACTOR_DST_COLOR : VK_BLEND_FACTOR_SRC_ALPHA;
    blend.dstColorBlendFactor = kind == multiply ? VK_BLEND_FACTOR_ZERO
        : kind == alpha ? VK_BLEND_FACTOR_ONE_MINUS_SRC_ALPHA : VK_BLEND_FACTOR_ONE;
    blend.srcAlphaBlendFactor = kind == multiply ? VK_BLEND_FACTOR_DST_ALPHA : VK_BLEND_FACTOR_SRC_ALPHA;
    blend.dstAlphaBlendFactor = blend.dstColorBlendFactor;
    blend.colorBlendOp = blend.alphaBlendOp = VK_BLEND_OP_ADD;
    blend.colorWriteMask = VK_COLOR_COMPONENT_R_BIT | VK_COLOR_COMPONENT_G_BIT | VK_COLOR_COMPONENT_B_BIT | VK_COLOR_COMPONENT_A_BIT;
    VkPipelineColorBlendStateCreateInfo colors{VK_STRUCTURE_TYPE_PIPELINE_COLOR_BLEND_STATE_CREATE_INFO};
    colors.attachmentCount = 1;
    colors.pAttachments = &blend;
    const VkDynamicState states[]{VK_DYNAMIC_STATE_VIEWPORT, VK_DYNAMIC_STATE_SCISSOR};
    VkPipelineDynamicStateCreateInfo dynamic{VK_STRUCTURE_TYPE_PIPELINE_DYNAMIC_STATE_CREATE_INFO};
    dynamic.dynamicStateCount = static_cast<std::uint32_t>(std::size(states));
    dynamic.pDynamicStates = states;
    VkGraphicsPipelineCreateInfo info{VK_STRUCTURE_TYPE_GRAPHICS_PIPELINE_CREATE_INFO};
    info.stageCount = static_cast<std::uint32_t>(std::size(shaders));
    info.pStages = shaders;
    info.pVertexInputState = &input;
    info.pInputAssemblyState = &assembly;
    info.pViewportState = &viewport;
    info.pRasterizationState = &raster;
    info.pMultisampleState = &samples;
    info.pColorBlendState = &colors;
    info.pDynamicState = &dynamic;
    info.layout = pipelineLayout;
    info.renderPass = kind == lightAdd ? lightingPass : scenePass;
    VkPipeline result = VK_NULL_HANDLE;
    check(vkCreateGraphicsPipelines(device, pipelineCache, 1, &info, nullptr, &result), "Create sprite pipeline");
    return result;
}

void VulkanQuadRenderer::State::createPipelines(bool light, bool scene) {
    struct Modules {
        VkDevice device;
        std::array<VkShaderModule, 3> handles{};
        ~Modules() { for (auto module : handles) if (module) vkDestroyShaderModule(device, module, nullptr); }
    } modules{device};
    const auto create = [&](unsigned index, const std::uint32_t* code, std::size_t size) {
        VkShaderModuleCreateInfo info{VK_STRUCTURE_TYPE_SHADER_MODULE_CREATE_INFO};
        info.codeSize = size;
        info.pCode = code;
        check(vkCreateShaderModule(device, &info, nullptr, &modules.handles[index]), "Load SPIR-V shader");
    };
    create(0, vertexShader, sizeof(vertexShader));
    create(1, fragmentShader, sizeof(fragmentShader));
    if (light) pipelines[lightAdd] = makePipeline(lightAdd, modules.handles[0], modules.handles[1]);
    if (scene) {
        create(2, bumpShader, sizeof(bumpShader));
        for (const auto kind : {opaque, alpha, additive, multiply, bump})
            pipelines[kind] = makePipeline(kind, modules.handles[0], modules.handles[kind == bump ? 2 : 1]);
    }
}

void VulkanQuadRenderer::State::createFrames() {
    for (auto& frame : frames) {
        VkCommandPoolCreateInfo pool{VK_STRUCTURE_TYPE_COMMAND_POOL_CREATE_INFO};
        pool.queueFamilyIndex = graphicsFamily;
        check(vkCreateCommandPool(device, &pool, nullptr, &frame.pool), "Create frame command pool");
        VkCommandBufferAllocateInfo commands{VK_STRUCTURE_TYPE_COMMAND_BUFFER_ALLOCATE_INFO};
        commands.commandPool = frame.pool;
        commands.level = VK_COMMAND_BUFFER_LEVEL_PRIMARY;
        commands.commandBufferCount = 1;
        check(vkAllocateCommandBuffers(device, &commands, &frame.commands), "Allocate frame command buffer");
        VkFenceCreateInfo fence{VK_STRUCTURE_TYPE_FENCE_CREATE_INFO};
        fence.flags = VK_FENCE_CREATE_SIGNALED_BIT;
        check(vkCreateFence(device, &fence, nullptr, &frame.complete), "Create frame fence");
        const VkSemaphoreCreateInfo semaphore{VK_STRUCTURE_TYPE_SEMAPHORE_CREATE_INFO};
        check(vkCreateSemaphore(device, &semaphore, nullptr, &frame.acquired), "Create image acquire semaphore");
        if (timestampBits && unlockedPresent) {
            VkQueryPoolCreateInfo queries{VK_STRUCTURE_TYPE_QUERY_POOL_CREATE_INFO};
            queries.queryType = VK_QUERY_TYPE_TIMESTAMP;
            queries.queryCount = 2;
            check(vkCreateQueryPool(device, &queries, nullptr, &frame.timestamps), "Create GPU timer");
        }
        frame.light = makeImage(lightExtent, lightFormat, VK_IMAGE_USAGE_COLOR_ATTACHMENT_BIT | VK_IMAGE_USAGE_SAMPLED_BIT,
            VK_IMAGE_ASPECT_COLOR_BIT);
        frame.lightDescriptor = makeDescriptor(frame.light.view, clampSampler);
        VkFramebufferCreateInfo framebuffer{VK_STRUCTURE_TYPE_FRAMEBUFFER_CREATE_INFO};
        framebuffer.renderPass = lightingPass;
        framebuffer.attachmentCount = 1;
        framebuffer.pAttachments = &frame.light.view;
        framebuffer.width = lightExtent.width;
        framebuffer.height = lightExtent.height;
        framebuffer.layers = 1;
        check(vkCreateFramebuffer(device, &framebuffer, nullptr, &frame.lightFramebuffer), "Create light map framebuffer");
    }
}

void VulkanQuadRenderer::State::destroySwapImages() noexcept {
    for (auto& item : swapImages) {
        if (item.framebuffer) vkDestroyFramebuffer(device, item.framebuffer, nullptr);
        if (item.view) vkDestroyImageView(device, item.view, nullptr);
        if (item.rendered) vkDestroySemaphore(device, item.rendered, nullptr);
    }
    swapImages.clear();
}

void VulkanQuadRenderer::State::createSwapchain(int width, int height) {
    check(vkDeviceWaitIdle(device), "Finish work before resizing");
    completed = submitted;
    reapTextures();
    VkSurfaceCapabilitiesKHR caps{};
    check(vkGetPhysicalDeviceSurfaceCapabilitiesKHR(physical, surface, &caps), "Read surface capabilities");
    if (caps.currentExtent.width != UINT32_MAX) extent = caps.currentExtent;
    else extent = {std::clamp(static_cast<unsigned>(width), caps.minImageExtent.width, caps.maxImageExtent.width),
        std::clamp(static_cast<unsigned>(height), caps.minImageExtent.height, caps.maxImageExtent.height)};
    std::uint32_t count = 0;
    check(vkGetPhysicalDeviceSurfaceFormatsKHR(physical, surface, &count, nullptr), "Count surface formats");
    std::vector<VkSurfaceFormatKHR> formats(count);
    check(vkGetPhysicalDeviceSurfaceFormatsKHR(physical, surface, &count, formats.data()), "Read surface formats");
    auto format = formats.front();
    const auto suitable = std::find_if(formats.begin(), formats.end(), [](VkSurfaceFormatKHR entry) {
        return entry.colorSpace == VK_COLOR_SPACE_SRGB_NONLINEAR_KHR &&
            (entry.format == VK_FORMAT_B8G8R8A8_UNORM || entry.format == VK_FORMAT_R8G8B8A8_UNORM);
    });
    if (suitable != formats.end()) format = *suitable;
    if (format.format == VK_FORMAT_UNDEFINED) format.format = VK_FORMAT_B8G8R8A8_UNORM;

    VkPresentModeKHR presentMode = VK_PRESENT_MODE_FIFO_KHR;
    if (unlockedPresent) {
        check(vkGetPhysicalDeviceSurfacePresentModesKHR(physical, surface, &count, nullptr), "Count presentation modes");
        std::vector<VkPresentModeKHR> modes(count);
        check(vkGetPhysicalDeviceSurfacePresentModesKHR(physical, surface, &count, modes.data()), "Read presentation modes");
        if (std::find(modes.begin(), modes.end(), VK_PRESENT_MODE_IMMEDIATE_KHR) != modes.end())
            presentMode = VK_PRESENT_MODE_IMMEDIATE_KHR;
        else if (std::find(modes.begin(), modes.end(), VK_PRESENT_MODE_MAILBOX_KHR) != modes.end())
            presentMode = VK_PRESENT_MODE_MAILBOX_KHR;
    }
    const std::uint32_t families[]{graphicsFamily, presentFamily};
    VkSwapchainCreateInfoKHR info{VK_STRUCTURE_TYPE_SWAPCHAIN_CREATE_INFO_KHR};
    info.surface = surface;
    info.minImageCount = std::max(caps.minImageCount, framesInFlight + 1);
    if (caps.maxImageCount) info.minImageCount = std::min(info.minImageCount, caps.maxImageCount);
    info.imageFormat = format.format;
    info.imageColorSpace = format.colorSpace;
    info.imageExtent = extent;
    info.imageArrayLayers = 1;
    info.imageUsage = VK_IMAGE_USAGE_COLOR_ATTACHMENT_BIT;
    transferSource = (caps.supportedUsageFlags & VK_IMAGE_USAGE_TRANSFER_SRC_BIT) != 0;
    if (transferSource) info.imageUsage |= VK_IMAGE_USAGE_TRANSFER_SRC_BIT;
    if (graphicsFamily != presentFamily) {
        info.imageSharingMode = VK_SHARING_MODE_CONCURRENT;
        info.queueFamilyIndexCount = 2;
        info.pQueueFamilyIndices = families;
    } else info.imageSharingMode = VK_SHARING_MODE_EXCLUSIVE;
    info.preTransform = caps.currentTransform;
    for (const auto alpha : {VK_COMPOSITE_ALPHA_OPAQUE_BIT_KHR, VK_COMPOSITE_ALPHA_PRE_MULTIPLIED_BIT_KHR,
            VK_COMPOSITE_ALPHA_POST_MULTIPLIED_BIT_KHR, VK_COMPOSITE_ALPHA_INHERIT_BIT_KHR}) {
        if (caps.supportedCompositeAlpha & alpha) { info.compositeAlpha = alpha; break; }
    }
    info.presentMode = presentMode;
    info.clipped = VK_TRUE;
    info.oldSwapchain = swapchain;
    VkSwapchainKHR next = VK_NULL_HANDLE;
    check(vkCreateSwapchainKHR(device, &info, nullptr, &next), "Create Vulkan swapchain");
    destroySwapImages();
    if (swapchain) vkDestroySwapchainKHR(device, swapchain, nullptr);
    swapchain = next;
    if (!scenePass || surfaceFormat.format != format.format) {
        for (auto kind : {opaque, alpha, additive, multiply, bump}) {
            if (pipelines[kind]) vkDestroyPipeline(device, pipelines[kind], nullptr);
            pipelines[kind] = VK_NULL_HANDLE;
        }
        if (scenePass) vkDestroyRenderPass(device, scenePass, nullptr);
        scenePass = VK_NULL_HANDLE;
        surfaceFormat = format;
        scenePass = makeRenderPass(false);
        createPipelines(false, true);
    }
    check(vkGetSwapchainImagesKHR(device, swapchain, &count, nullptr), "Count swapchain images");
    std::vector<VkImage> images(count);
    check(vkGetSwapchainImagesKHR(device, swapchain, &count, images.data()), "Read swapchain images");
    swapImages.resize(count);
    for (unsigned i = 0; i < count; ++i) {
        auto& item = swapImages[i];
        item.image = images[i];
        item.view = makeView(item.image, format.format, VK_IMAGE_ASPECT_COLOR_BIT);
        VkFramebufferCreateInfo frame{VK_STRUCTURE_TYPE_FRAMEBUFFER_CREATE_INFO};
        frame.renderPass = scenePass;
        frame.attachmentCount = 1;
        frame.pAttachments = &item.view;
        frame.width = extent.width;
        frame.height = extent.height;
        frame.layers = 1;
        check(vkCreateFramebuffer(device, &frame, nullptr, &item.framebuffer), "Create swapchain framebuffer");
        const VkSemaphoreCreateInfo semaphore{VK_STRUCTURE_TYPE_SEMAPHORE_CREATE_INFO};
        check(vkCreateSemaphore(device, &semaphore, nullptr, &item.rendered), "Create per-image presentation semaphore");
    }
    rebuild = false;
}

unsigned VulkanQuadRenderer::State::createTexture(unsigned width, unsigned height, std::vector<std::uint8_t> pixels,
        bool alphaOnly) {
    if (!width || !height || pixels.size() != std::size_t(width) * height * (alphaOnly ? 1u : 4u))
        throw std::invalid_argument("Invalid sprite texture extent or data size");
    if (textures.size() == textures.capacity()) {
        const auto capacity = std::max<std::size_t>(16, textures.capacity() * 2);
        textures.reserve(capacity);
        freeTextures.reserve(capacity);
        retiredTextures.reserve(capacity);
        uploads.reserve(capacity);
    }
    Texture texture;
    texture.extent = {width, height};
    texture.pixels = std::move(pixels);
    texture.image = makeImage(texture.extent, alphaOnly ? VK_FORMAT_R8_UNORM : VK_FORMAT_R8G8B8A8_UNORM,
        VK_IMAGE_USAGE_TRANSFER_DST_BIT | VK_IMAGE_USAGE_SAMPLED_BIT, VK_IMAGE_ASPECT_COLOR_BIT, alphaOnly);
    try { texture.descriptor = makeDescriptor(texture.image.view, repeatSampler); }
    catch (...) { destroyImage(texture.image); throw; }
    const auto name = freeTextures.empty() ? static_cast<unsigned>(textures.size()) : freeTextures.back();
    if (freeTextures.empty()) textures.emplace_back(std::move(texture));
    else {
        textures[name] = std::move(texture);
        freeTextures.pop_back();
    }
    uploads.push_back(name);
    return name;
}

void VulkanQuadRenderer::State::destroyTexture(Texture& texture) noexcept {
    freeDescriptor(texture.descriptor);
    destroyImage(texture.image);
    texture = {};
}

void VulkanQuadRenderer::State::reapTextures() {
    auto firstLive = retiredTextures.begin();
    while (firstLive != retiredTextures.end() && textures[*firstLive].releaseAfter <= completed) {
        destroyTexture(textures[*firstLive]);
        freeTextures.push_back(*firstLive++);
    }
    retiredTextures.erase(retiredTextures.begin(), firstLive);
}

void VulkanQuadRenderer::State::recordUploads(Frame& frame) {
    if (uploads.empty()) return;
    uploadBarriers.clear();
    uploadBarriers.reserve(uploads.size());
    VkDeviceSize size = 0;
    for (auto name : uploads) {
        auto& texture = textures[name];
        texture.stagingOffset = size;
        size += (texture.pixels.size() + 3u) & ~VkDeviceSize{3};
        uploadBarriers.push_back(colorBarrier(texture.image.handle, VK_IMAGE_LAYOUT_UNDEFINED,
            VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL, 0, VK_ACCESS_TRANSFER_WRITE_BIT));
    }
    ensureBuffer(frame.upload, size, VK_BUFFER_USAGE_TRANSFER_SRC_BIT);
    const auto count = static_cast<std::uint32_t>(uploadBarriers.size());
    vkCmdPipelineBarrier(frame.commands, VK_PIPELINE_STAGE_TOP_OF_PIPE_BIT, VK_PIPELINE_STAGE_TRANSFER_BIT,
        0, 0, nullptr, 0, nullptr, count, uploadBarriers.data());
    for (auto name : uploads) {
        auto& texture = textures[name];
        std::memcpy(static_cast<std::uint8_t*>(frame.upload.mapped) + texture.stagingOffset,
            texture.pixels.data(), texture.pixels.size());
        std::vector<std::uint8_t>{}.swap(texture.pixels);
        VkBufferImageCopy copy{};
        copy.bufferOffset = texture.stagingOffset;
        copy.imageSubresource = {VK_IMAGE_ASPECT_COLOR_BIT, 0, 0, 1};
        copy.imageExtent = {texture.extent.width, texture.extent.height, 1};
        vkCmdCopyBufferToImage(frame.commands, frame.upload.handle, texture.image.handle,
            VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL, 1, &copy);
    }
    for (auto& barrier : uploadBarriers) barrier = colorBarrier(barrier.image, VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL,
        VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL, VK_ACCESS_TRANSFER_WRITE_BIT, VK_ACCESS_SHADER_READ_BIT);
    vkCmdPipelineBarrier(frame.commands, VK_PIPELINE_STAGE_TRANSFER_BIT, VK_PIPELINE_STAGE_FRAGMENT_SHADER_BIT,
        0, 0, nullptr, 0, nullptr, count, uploadBarriers.data());
    check(vmaFlushAllocation(allocator, frame.upload.allocation, 0, size), "Flush texture uploads");
    uploads.clear();
}

QuadVertex2D* VulkanQuadRenderer::State::allocateQuadVertices(std::size_t quads, Draw& draw) {
    auto& frame = *current;
    if (quads > UINT32_MAX / 6 - frame.vertexCount / 4)
        throw std::length_error("Too many Vulkan sprite indices");
    draw.start = frame.vertexCount;
    draw.count = static_cast<std::uint32_t>(quads * 6);
    frame.vertexCount += static_cast<std::uint32_t>(quads * 4);
    ensureBuffer(frame.vertices, VkDeviceSize{frame.vertexCount} * sizeof(QuadVertex2D), VK_BUFFER_USAGE_VERTEX_BUFFER_BIT,
        VkDeviceSize{draw.start} * sizeof(QuadVertex2D));
    return static_cast<QuadVertex2D*>(frame.vertices.mapped) + draw.start;
}

static Draw quadViewport(const QuadRenderView& view) {
    Draw viewport;
    const float width = view.logicalWidth * view.highResScale;
    const float height = view.logicalHeight * view.highResScale;
    viewport.projectX = 2.0f / width;
    viewport.projectY = 2.0f / height;
    viewport.viewport = {float(view.viewportX), float(view.viewportY), float(view.viewportWidth), float(view.viewportHeight), 0, 1};
    viewport.scissor = {{view.viewportX, view.viewportY}, {unsigned(view.viewportWidth), unsigned(view.viewportHeight)}};
    return viewport;
}

void VulkanQuadRenderer::State::collect(QuadBatch& queue, const QuadRenderView& view,
        const std::vector<const QuadLight*>& lights) {
    auto& frame = *current;
    if (!view.viewportWidth || !view.viewportHeight) return;
    const auto viewport = quadViewport(view);
    const auto& batches = queue.hasMenuIndex() ? queue.prepareIndexedMenu({}) : queue.prepare();
    for (const auto& batch : batches) {
        const unsigned primary = imageTextureName(batch.material.primaryTexture);
        if (!primary) continue;
        const auto artwork = textures[primary].descriptor.set;
        const auto copy = [&](Pipeline pipeline, std::vector<Draw>& target, auto tint, bool light = false) {
            auto& draw = target.emplace_back(viewport);
            draw.pipeline = pipeline;
            draw.artwork = artwork;
            draw.tint = tint;
            if (light) {
                draw.viewport = {0, 0, float(lightExtent.width), float(lightExtent.height), 0, 1};
                draw.scissor = {{0, 0}, lightExtent};
            }
            auto* output = allocateQuadVertices(batch.count, draw);
            for (auto rank = batch.first; rank < batch.first + batch.count; ++rank) {
                queue.quadAt(rank).copyCornersTo(output);
                output += 4;
            }
        };
        const auto regular = !batch.material.transparent ? opaque : batch.additive() ? additive : alpha;
        if (batch.pass() == QuadPass::Regular) {
            copy(regular, frame.scene, noTint);
        } else if (batch.pass() == QuadPass::Light) {
            if (!view.lightFramebuffer || view.ambient == std::array<float, 3>{1, 1, 1}) continue;
            copy(lightAdd, frame.lighting, noTint, true);
            if (frame.lightDrawn) continue;
            frame.lightDrawn = true;
            frame.ambient = view.ambient;
            auto& composite = frame.scene.emplace_back(viewport);
            composite.pipeline = multiply;
            composite.artwork = frame.lightDescriptor.set;
            const float width = view.logicalWidth * view.highResScale;
            const float height = view.logicalHeight * view.highResScale;
            const auto quad = queue.quadAt(batch.first).visibleInWebClip()
                ? makeQuadVertices2D({{{0, 0}, {width, 0}, {0, height}, {width, height}}},
                    {0, 0, 1, 1}, {255, 255, 255, 255})
                : QuadVertices2D{};
            std::ranges::copy(quad, allocateQuadVertices(1, composite));
        } else {
            copy(regular, frame.scene, std::array<float, 4>{view.ambient[0], view.ambient[1], view.ambient[2], 1});
            const auto normal = imageTextureName(batch.material.secondaryTexture);
            if (!normal || lights.empty()) continue;
            for (auto rank = batch.first; rank != batch.first + batch.count; ++rank) {
                auto quad = queue.quadAt(rank);
                for (const auto* light : gatherQuadLights(quad, lights)) {
                    if (!light) break;
                    encodeQuadLight(quad, *light);
                    auto& draw = frame.scene.emplace_back(viewport);
                    draw.pipeline = bump;
                    draw.artwork = artwork;
                    draw.normal = textures[normal].descriptor.set;
                    draw.tint = {light->rgb[0] / 255.0f, light->rgb[1] / 255.0f, light->rgb[2] / 255.0f, 1.0f};
                    quad.copyCornersTo(allocateQuadVertices(1, draw));
                }
            }
        }
    }
}

void VulkanQuadRenderer::State::recordDraws(VkCommandBuffer commands, const std::vector<Draw>& draws) const {
    const Draw* previous = nullptr;
    VkDescriptorSet normal = VK_NULL_HANDLE;
    for (const auto& draw : draws) {
        if (!previous || previous->pipeline != draw.pipeline)
            vkCmdBindPipeline(commands, VK_PIPELINE_BIND_POINT_GRAPHICS, pipelines[draw.pipeline]);
        if (!previous || previous->artwork != draw.artwork)
            vkCmdBindDescriptorSets(commands, VK_PIPELINE_BIND_POINT_GRAPHICS, pipelineLayout, 0, 1, &draw.artwork, 0, nullptr);
        if (draw.normal && draw.normal != normal) {
            vkCmdBindDescriptorSets(commands, VK_PIPELINE_BIND_POINT_GRAPHICS, pipelineLayout, 1, 1, &draw.normal, 0, nullptr);
            normal = draw.normal;
        }
        if (!previous || !sameViewport(*previous, draw)) {
            vkCmdSetViewport(commands, 0, 1, &draw.viewport);
            vkCmdSetScissor(commands, 0, 1, &draw.scissor);
        }
        if (!previous || previous->projectX != draw.projectX || previous->projectY != draw.projectY || previous->tint != draw.tint) {
            const QuadConstants constants{draw.projectX, draw.projectY, {}, draw.tint};
            vkCmdPushConstants(commands, pipelineLayout, VK_SHADER_STAGE_VERTEX_BIT | VK_SHADER_STAGE_FRAGMENT_BIT,
                0, sizeof(constants), &constants);
        }
        vkCmdDrawIndexed(commands, draw.count, 1, draw.start / 4 * 6, 0, 0);
        previous = &draw;
    }
}

void VulkanQuadRenderer::State::renderPass(Frame& frame, VkRenderPass pass, VkFramebuffer target, VkExtent2D size,
        const std::vector<Draw>& draws, const std::array<float, 3>& clear) {
    VkClearValue value{};
    value.color = {{clear[0], clear[1], clear[2], 1.0f}};
    VkRenderPassBeginInfo start{VK_STRUCTURE_TYPE_RENDER_PASS_BEGIN_INFO};
    start.renderPass = pass;
    start.framebuffer = target;
    start.renderArea = {{0, 0}, size};
    start.clearValueCount = 1;
    start.pClearValues = &value;
    vkCmdBeginRenderPass(frame.commands, &start, VK_SUBPASS_CONTENTS_INLINE);
    if (!draws.empty()) {
        constexpr VkDeviceSize offset = 0;
        vkCmdBindVertexBuffers(frame.commands, 0, 1, &frame.vertices.handle, &offset);
        vkCmdBindIndexBuffer(frame.commands, frame.indices.handle, 0, VK_INDEX_TYPE_UINT32);
        recordDraws(frame.commands, draws);
    }
    vkCmdEndRenderPass(frame.commands);
}

bool VulkanQuadRenderer::State::beginFrame(QuadRenderView& view) {
    int width = 0, height = 0;
    glfwGetFramebufferSize(&window, &width, &height);
    if (width <= 0 || height <= 0) return false;
    if (!swapchain || rebuild || extent.width != static_cast<unsigned>(width) || extent.height != static_cast<unsigned>(height))
        createSwapchain(width, height);
    auto& frame = frames[frameIndex];
    check(vkWaitForFences(device, 1, &frame.complete, VK_TRUE, UINT64_MAX), "Wait for frame resources");
    if (frame.serial) {
        completed = std::max(completed, frame.serial);
        readTiming(frame);
        reapTextures();
    }
    const auto result = vkAcquireNextImageKHR(device, swapchain, UINT64_MAX, frame.acquired, VK_NULL_HANDLE, &imageIndex);
    if (result == VK_ERROR_OUT_OF_DATE_KHR) { rebuild = true; return false; }
    if (result != VK_SUBOPTIMAL_KHR) check(result, "Acquire the next swapchain image");
    check(vkResetCommandPool(device, frame.pool, 0), "Reset frame command pool");
    frame.vertexCount = 0;
    frame.lightDrawn = false;
    frame.scene.clear();
    frame.lighting.clear();
    current = &frame;
    view.viewportScale = std::min(float(extent.width) / view.logicalWidth, float(extent.height) / view.logicalHeight);
    view.viewportWidth = std::max(1, static_cast<int>(view.logicalWidth * view.viewportScale));
    view.viewportHeight = std::max(1, static_cast<int>(view.logicalHeight * view.viewportScale));
    view.viewportX = (int(extent.width) - view.viewportWidth) / 2;
    view.viewportY = (int(extent.height) - view.viewportHeight) / 2;
    return true;
}

void VulkanQuadRenderer::State::recordCapture(Frame& frame, VkImage image) {
    if (!transferSource) throw std::runtime_error("This Vulkan surface does not support screenshot readback");
    const VkDeviceSize bytes = VkDeviceSize{extent.width} * extent.height * 4u;
    ensureBuffer(frame.capture, bytes, VK_BUFFER_USAGE_TRANSFER_DST_BIT, 0, true);
    const auto toCopy = colorBarrier(image, VK_IMAGE_LAYOUT_PRESENT_SRC_KHR, VK_IMAGE_LAYOUT_TRANSFER_SRC_OPTIMAL,
        VK_ACCESS_COLOR_ATTACHMENT_WRITE_BIT, VK_ACCESS_TRANSFER_READ_BIT);
    vkCmdPipelineBarrier(frame.commands, VK_PIPELINE_STAGE_COLOR_ATTACHMENT_OUTPUT_BIT, VK_PIPELINE_STAGE_TRANSFER_BIT,
        0, 0, nullptr, 0, nullptr, 1, &toCopy);
    VkBufferImageCopy copy{};
    copy.imageSubresource = {VK_IMAGE_ASPECT_COLOR_BIT, 0, 0, 1};
    copy.imageExtent = {extent.width, extent.height, 1};
    vkCmdCopyImageToBuffer(frame.commands, image, VK_IMAGE_LAYOUT_TRANSFER_SRC_OPTIMAL, frame.capture.handle, 1, &copy);
    const auto toPresent = colorBarrier(image, VK_IMAGE_LAYOUT_TRANSFER_SRC_OPTIMAL, VK_IMAGE_LAYOUT_PRESENT_SRC_KHR,
        VK_ACCESS_TRANSFER_READ_BIT, 0);
    vkCmdPipelineBarrier(frame.commands, VK_PIPELINE_STAGE_TRANSFER_BIT, VK_PIPELINE_STAGE_BOTTOM_OF_PIPE_BIT,
        0, 0, nullptr, 0, nullptr, 1, &toPresent);
}

void VulkanQuadRenderer::State::writeCapture(const Frame& frame, const std::filesystem::path& path) const {
    const auto pixels = std::size_t(extent.width) * extent.height;
    check(vmaInvalidateAllocation(allocator, frame.capture.allocation, 0, pixels * 4), "Read screenshot pixels");
    const auto* source = static_cast<const std::uint8_t*>(frame.capture.mapped);
    const bool bgra = surfaceFormat.format == VK_FORMAT_B8G8R8A8_UNORM || surfaceFormat.format == VK_FORMAT_B8G8R8A8_SRGB;
    std::vector<std::uint8_t> rgb(pixels * 3);
    for (std::size_t i = 0; i < pixels; ++i) {
        rgb[3 * i] = source[4 * i + (bgra ? 2 : 0)];
        rgb[3 * i + 1] = source[4 * i + 1];
        rgb[3 * i + 2] = source[4 * i + (bgra ? 0 : 2)];
    }
    std::ofstream output(path, std::ios::binary);
    output << "P6\n" << extent.width << ' ' << extent.height << "\n255\n";
    output.write(reinterpret_cast<const char*>(rgb.data()), static_cast<std::streamsize>(rgb.size()));
    if (!output) throw std::runtime_error("Could not write screenshot");
}

void VulkanQuadRenderer::State::readTiming(const Frame& frame) {
    if (!frame.timestamps) return;
    std::uint64_t times[2]{};
    if (vkGetQueryPoolResults(device, frame.timestamps, 0, 2, sizeof(times), times, sizeof(times[0]), VK_QUERY_RESULT_64_BIT) == VK_SUCCESS) {
        const auto mask = timestampBits < 64 ? (std::uint64_t{1} << timestampBits) - 1 : UINT64_MAX;
        lastGpuMilliseconds = double((times[1] - times[0]) & mask) * timestampPeriod * 1.0e-6;
    }
}

void VulkanQuadRenderer::State::endFrame(const std::filesystem::path& capture) {
    auto& frame = *current;
    const auto& image = swapImages[imageIndex];
    VkCommandBufferBeginInfo start{VK_STRUCTURE_TYPE_COMMAND_BUFFER_BEGIN_INFO};
    start.flags = VK_COMMAND_BUFFER_USAGE_ONE_TIME_SUBMIT_BIT;
    check(vkBeginCommandBuffer(frame.commands, &start), "Record Vulkan frame");
    if (frame.timestamps) {
        vkCmdResetQueryPool(frame.commands, frame.timestamps, 0, 2);
        vkCmdWriteTimestamp(frame.commands, VK_PIPELINE_STAGE_TOP_OF_PIPE_BIT, frame.timestamps, 0);
    }
    recordUploads(frame);
    const auto quads = frame.vertexCount / 4;
    if (quads > frame.indexedQuads) {
        const auto bytes = VkDeviceSize{quads} * 6 * sizeof(std::uint32_t);
        if (bytes > frame.indices.capacity) {
            ensureBuffer(frame.indices, bytes, VK_BUFFER_USAGE_INDEX_BUFFER_BIT);
            frame.indexedQuads = 0;
        }
        // This frame's fence has completed. Reuse the prefix unless the buffer grew.
        auto* output = static_cast<std::uint32_t*>(frame.indices.mapped) + VkDeviceSize{frame.indexedQuads} * 6;
        constexpr std::array corners{0u, 1u, 2u, 1u, 3u, 2u};
        for (auto quad = frame.indexedQuads; quad < quads; ++quad)
            for (const auto corner : corners) *output++ = quad * 4 + corner;
        const auto start = VkDeviceSize{frame.indexedQuads} * 6 * sizeof(std::uint32_t);
        check(vmaFlushAllocation(allocator, frame.indices.allocation, start, bytes - start), "Flush sprite indices");
        frame.indexedQuads = quads;
    }
    if (frame.vertexCount) check(vmaFlushAllocation(allocator, frame.vertices.allocation, 0,
        VkDeviceSize{frame.vertexCount} * sizeof(QuadVertex2D)), "Flush sprite vertices");
    if (frame.lightDrawn) renderPass(frame, lightingPass, frame.lightFramebuffer, lightExtent, frame.lighting, frame.ambient);
    renderPass(frame, scenePass, image.framebuffer, extent, frame.scene, {0, 0, 0});
    if (!capture.empty()) recordCapture(frame, image.image);
    if (frame.timestamps) vkCmdWriteTimestamp(frame.commands, VK_PIPELINE_STAGE_BOTTOM_OF_PIPE_BIT, frame.timestamps, 1);
    check(vkEndCommandBuffer(frame.commands), "Finish Vulkan command buffer");
    constexpr VkPipelineStageFlags stage = VK_PIPELINE_STAGE_COLOR_ATTACHMENT_OUTPUT_BIT;
    VkSubmitInfo submit{VK_STRUCTURE_TYPE_SUBMIT_INFO};
    submit.waitSemaphoreCount = 1;
    submit.pWaitSemaphores = &frame.acquired;
    submit.pWaitDstStageMask = &stage;
    submit.commandBufferCount = 1;
    submit.pCommandBuffers = &frame.commands;
    submit.signalSemaphoreCount = 1;
    submit.pSignalSemaphores = &image.rendered;
    check(vkResetFences(device, 1, &frame.complete), "Reset submission fence");
    check(vkQueueSubmit(graphicsQueue, 1, &submit, frame.complete), "Submit Vulkan frame");
    frame.serial = ++submitted;
    VkPresentInfoKHR present{VK_STRUCTURE_TYPE_PRESENT_INFO_KHR};
    present.waitSemaphoreCount = 1;
    present.pWaitSemaphores = &image.rendered;
    present.swapchainCount = 1;
    present.pSwapchains = &swapchain;
    present.pImageIndices = &imageIndex;
    const auto result = vkQueuePresentKHR(presentQueue, &present);
    if (result == VK_ERROR_OUT_OF_DATE_KHR || result == VK_SUBOPTIMAL_KHR) rebuild = true;
    else check(result, "Present Vulkan frame");
    if (!capture.empty()) {
        check(vkWaitForFences(device, 1, &frame.complete, VK_TRUE, UINT64_MAX), "Wait for screenshot readback");
        writeCapture(frame, capture);
    }
    current = nullptr;
    frameIndex = (frameIndex + 1) % framesInFlight;
}

VulkanQuadRenderer::State::~State() {
    if (device) {
        vkDeviceWaitIdle(device);
        destroySwapImages();
        if (swapchain) vkDestroySwapchainKHR(device, swapchain, nullptr);
        for (auto& frame : frames) {
            if (frame.pool) vkDestroyCommandPool(device, frame.pool, nullptr);
            if (frame.lightFramebuffer) vkDestroyFramebuffer(device, frame.lightFramebuffer, nullptr);
            freeDescriptor(frame.lightDescriptor);
            destroyImage(frame.light);
            destroyBuffer(frame.indices);
            destroyBuffer(frame.vertices);
            destroyBuffer(frame.upload);
            destroyBuffer(frame.capture);
            if (frame.timestamps) vkDestroyQueryPool(device, frame.timestamps, nullptr);
            if (frame.acquired) vkDestroySemaphore(device, frame.acquired, nullptr);
            if (frame.complete) vkDestroyFence(device, frame.complete, nullptr);
        }
        for (auto& texture : textures) destroyTexture(texture);
        for (const auto& pool : descriptorPools) if (pool.handle) vkDestroyDescriptorPool(device, pool.handle, nullptr);
        for (auto pipeline : pipelines) if (pipeline) vkDestroyPipeline(device, pipeline, nullptr);
        if (scenePass) vkDestroyRenderPass(device, scenePass, nullptr);
        if (lightingPass) vkDestroyRenderPass(device, lightingPass, nullptr);
        if (repeatSampler) vkDestroySampler(device, repeatSampler, nullptr);
        if (clampSampler) vkDestroySampler(device, clampSampler, nullptr);
        if (pipelineCache) vkDestroyPipelineCache(device, pipelineCache, nullptr);
        if (pipelineLayout) vkDestroyPipelineLayout(device, pipelineLayout, nullptr);
        if (textureLayout) vkDestroyDescriptorSetLayout(device, textureLayout, nullptr);
        if (allocator) vmaDestroyAllocator(allocator);
        vkDestroyDevice(device, nullptr);
    }
    if (surface) vkDestroySurfaceKHR(instance, surface, nullptr);
    if (debug) {
        const auto destroy = reinterpret_cast<PFN_vkDestroyDebugUtilsMessengerEXT>(
            vkGetInstanceProcAddr(instance, "vkDestroyDebugUtilsMessengerEXT"));
        destroy(instance, debug, nullptr);
    }
    if (instance) vkDestroyInstance(instance, nullptr);
}

VulkanQuadRenderer::VulkanQuadRenderer(GLFWwindow& window, bool validation, bool unlockedPresent)
    : state_(std::make_unique<State>(window, unlockedPresent)) { state_->initialize(validation); }
VulkanQuadRenderer::~VulkanQuadRenderer() = default;
bool VulkanQuadRenderer::beginFrame(QuadRenderView& view) { return state_->beginFrame(view); }
void VulkanQuadRenderer::endFrame(const std::filesystem::path& capture) { state_->endFrame(capture); }
unsigned VulkanQuadRenderer::createTexture(unsigned width, unsigned height, std::vector<std::uint8_t> pixels, bool alphaOnly) {
    return state_->createTexture(width, height, std::move(pixels), alphaOnly);
}
void VulkanQuadRenderer::releaseTexture(unsigned texture) noexcept {
    // One more serial also covers a draw already collected for the frame being built.
    state_->textures[texture].releaseAfter = state_->submitted + 1;
    state_->retiredTextures.push_back(texture);
}
void VulkanQuadRenderer::drawQuads(QuadBatch& queue, const QuadRenderView& view,
        const std::vector<const QuadLight*>& lights) {
    queue.enableMenuIndex();
    state_->collect(queue, view, lights);
}

void VulkanQuadRenderer::drawLevelQuads(QuadBatch& queue, const QuadRenderView& view,
        const std::vector<const QuadLight*>& lights, LevelQuadEnds ends) {
    if (!view.viewportWidth || !view.viewportHeight) return;
    // Track the remaining legacy keys incrementally without changing depth or blend state.
    queue.enableMenuIndex();
    const auto record = [&](const TextureImage* texture, std::span<const QuadVertices2D> quads) {
        if (!texture || quads.empty()) return;
        const auto name = imageTextureName(reinterpret_cast<std::uintptr_t>(texture));
        if (!name) return;
        auto& state = *state_;
        auto& draw = state.current->scene.emplace_back(quadViewport(view));
        draw.artwork = state.textures[name].descriptor.set;
        auto* output = state.allocateQuadVertices(quads.size(), draw);
        for (const auto& quad : quads) {
            std::ranges::copy(quad, output);
            output += 4;
        }
    };
    const auto recordQuad = [&](FixedLevelQuad quad) {
        if (quad.texture) record(quad.texture, std::span(quad.vertices, 1));
    };
    recordQuad(ends.background);
    state_->collect(queue, view, lights);
    recordQuad(ends.directCaption.stroke);
    record(ends.directCaption.texture, ends.directCaption.fill);
}

void VulkanQuadRenderer::drawOrderedAlphaQuads(const TextureImage& texture,
        std::span<const QuadVertices> quads, const QuadRenderView& view) {
    if (quads.empty() || !view.viewportWidth || !view.viewportHeight) return;
    const auto name = imageTextureName(reinterpret_cast<std::uintptr_t>(&texture));
    if (!name) return;
    auto& state = *state_;
    auto& draw = state.current->scene.emplace_back(quadViewport(view));
    draw.artwork = state.textures[name].descriptor.set;
    auto* output = state.allocateQuadVertices(quads.size(), draw);
    for (const auto& quad : quads) {
        quad.copyCornersTo(output);
        output += 4;
    }
}
std::string_view VulkanQuadRenderer::deviceName() const noexcept { return state_->gpuName; }
double VulkanQuadRenderer::gpuMilliseconds() const noexcept { return state_->lastGpuMilliseconds; }
unsigned VulkanQuadRenderer::validationErrors() const noexcept { return state_->reportedErrors.load(std::memory_order_relaxed); }

}

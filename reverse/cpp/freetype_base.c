/* Use the arithmetic path selected by the original 32-bit FreeType build. */
#define FT_MAKE_OPTION_SINGLE_OBJECT
#include <ft2build.h>
#include FT_CONFIG_CONFIG_H

#undef FT_LONG64
#undef FT_INT64

#include "ftbase.c"

#if defined(_MSC_VER) && defined(_M_IX86)
int btr_ft_raccess_compare(FT_UShort left, FT_UShort right) {
    FT_RFork_Ref a = {left, 0};
    FT_RFork_Ref b = {right, 0};
    return ft_raccess_sort_ref_by_id(&a, &b);
}
FT_Fixed btr_ft_trig_downscale(FT_Fixed value) { return ft_trig_downscale(value); }
FT_Int btr_ft_trig_prenorm(FT_Vector* v) { return ft_trig_prenorm(v); }
void btr_ft_trig_rotate(FT_Vector* v, FT_Angle angle) { ft_trig_pseudo_rotate(v, angle); }
void btr_ft_trig_polarize(FT_Vector* v) { ft_trig_pseudo_polarize(v); }
void btr_ft_loader_adjust(FT_GlyphLoader loader) { FT_GlyphLoader_Adjust_Points(loader); }
FT_Error btr_ft_find_unicode(FT_Face face) { return find_unicode_charmap(face); }
void btr_ft_done_slot(FT_GlyphSlot slot) { ft_glyphslot_done(slot); }
void btr_ft_destroy_size(FT_Memory memory, FT_Size size, FT_Driver driver) { destroy_size(memory, size, driver); }
void btr_ft_destroy_face(FT_Memory memory, FT_Face face, FT_Driver driver) { destroy_face(memory, face, driver); }
FT_Error btr_ft_open_buffer(FT_Library lib, FT_Byte* base, FT_ULong size, FT_Long index, const char* driver, FT_Face* face)
{ return open_face_from_buffer(lib, base, size, index, driver, face); }
FT_Error btr_ft_open_sfnt_ps(FT_Library lib, FT_Stream stream, FT_Long index, FT_Face* face)
{ return open_face_PS_from_sfnt_stream(lib, stream, index, 0, NULL, face); }
FT_Error btr_ft_open_resource(FT_Library lib, FT_Stream stream, FT_Long offset, FT_Long index, FT_Face* face)
{ return IsMacResource(lib, stream, offset, index, face); }
void btr_ft_close_owned_stream(FT_Stream stream) { memory_stream_close(stream); }
FT_CharMap btr_ft_find_variant(FT_Face face) { return find_variant_selector_charmap(face); }
void btr_ft_done_cmap(FT_CMap map) { ft_cmap_done_internal(map); }
void btr_ft_destroy_charmaps(FT_Face face, FT_Memory memory) { destroy_charmaps(face, memory); }
FT_Error btr_ft_open_face(FT_Driver driver, FT_Stream stream, FT_Long index,
                          FT_Int count, FT_Parameter* params, FT_Face* face)
{ return open_face(driver, stream, index, count, params, face); }
FT_Error btr_ft_scale_advances(FT_Face face, FT_Fixed* values, FT_UInt count, FT_Int32 flags)
{ return _ft_face_scale_advances(face, values, count, flags); }
void btr_ft_scaled_metrics(FT_Face face, FT_Size_Metrics* metrics)
{ ft_recompute_scaled_metrics(face, metrics); }
FT_Error btr_ft_raccess_apple(FT_Stream stream, FT_Int32 magic, FT_Long* offset)
{ return raccess_guess_apple_generic(NULL, stream, NULL, magic, offset); }
FT_Error btr_ft_raccess_double(FT_Library lib, FT_Stream stream, char* path, char** result, FT_Long* offset)
{ return raccess_guess_apple_double(lib, stream, path, result, offset); }
FT_Error btr_ft_raccess_single(FT_Library lib, FT_Stream stream, char* path, char** result, FT_Long* offset)
{ return raccess_guess_apple_single(lib, stream, path, result, offset); }
char* btr_ft_raccess_name(FT_Memory memory, const char* path, const char* insertion)
{ return raccess_make_file_name(memory, path, insertion); }
FT_Error btr_ft_raccess_cap(FT_Library lib, FT_Stream stream, char* path, char** result, FT_Long* offset)
{ return raccess_guess_linux_cap(lib, stream, path, result, offset); }
FT_Error btr_ft_raccess_vfat(FT_Library lib, FT_Stream stream, char* path, char** result, FT_Long* offset)
{ return raccess_guess_vfat(lib, stream, path, result, offset); }
FT_Error btr_ft_raccess_hfsplus(FT_Library lib, FT_Stream stream, char* path, char** result, FT_Long* offset)
{ return raccess_guess_darwin_hfsplus(lib, stream, path, result, offset); }
FT_Error btr_ft_raccess_newvfs(FT_Library lib, FT_Stream stream, char* path, char** result, FT_Long* offset)
{ return raccess_guess_darwin_newvfs(lib, stream, path, result, offset); }
FT_Error btr_ft_raccess_netatalk(FT_Library lib, FT_Stream stream, char* path, char** result, FT_Long* offset)
{ return raccess_guess_linux_netatalk(lib, stream, path, result, offset); }
FT_Error btr_ft_raccess_linux_double(FT_Library lib, FT_Stream stream, char* path, char** result, FT_Long* offset)
{ return raccess_guess_linux_double(lib, stream, path, result, offset); }
FT_Error btr_ft_raccess_ufs(FT_Library lib, FT_Stream stream, char* path, char** result, FT_Long* offset)
{ return raccess_guess_darwin_ufs_export(lib, stream, path, result, offset); }
FT_Error btr_ft_raccess_from_path(FT_Library lib, char* path, FT_Long* offset)
{ return raccess_guess_linux_double_from_file_name(lib, path, offset); }
#endif

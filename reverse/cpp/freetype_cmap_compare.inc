/* Included after the private FreeType cmap functions in the Win32 comparison build. */

#define BTR_CMAP_PROBE(name, expression)                                         \
    uintptr_t btr_compare_cmap_##name(void* object, uintptr_t arg, uintptr_t extra) { \
        (void)arg;                                                              \
        (void)extra;                                                            \
        return (uintptr_t)(expression);                                          \
    }

BTR_CMAP_PROBE(subheader2, tt_cmap2_get_subheader((FT_Byte*)object, (FT_UInt32)arg))
BTR_CMAP_PROBE(range4, tt_cmap4_set_range((TT_CMap4)object, (FT_UInt)arg))
BTR_CMAP_PROBE(next4, (tt_cmap4_next((TT_CMap4)object), 0))
BTR_CMAP_PROBE(binary4, tt_cmap4_char_map_binary((TT_CMap)object, (FT_UInt32*)arg, (FT_Bool)extra))
BTR_CMAP_PROBE(linear4, tt_cmap4_char_map_linear((TT_CMap)object, (FT_UInt32*)arg, (FT_Bool)extra))
BTR_CMAP_PROBE(next12, (tt_cmap12_next((TT_CMap12)object), 0))
BTR_CMAP_PROBE(binary12, tt_cmap12_char_map_binary((TT_CMap)object, (FT_UInt32*)arg, (FT_Bool)extra))
BTR_CMAP_PROBE(next13, (tt_cmap13_next((TT_CMap13)object), 0))
BTR_CMAP_PROBE(binary13, tt_cmap13_char_map_binary((TT_CMap)object, (FT_UInt32*)arg, (FT_Bool)extra))
BTR_CMAP_PROBE(default14, tt_cmap14_char_map_def_binary((FT_Byte*)object, (FT_UInt32)arg))
BTR_CMAP_PROBE(nondefault14, tt_cmap14_char_map_nondef_binary((FT_Byte*)object, (FT_UInt32)arg))
BTR_CMAP_PROBE(find14, tt_cmap14_find_variant((FT_Byte*)object, (FT_UInt32)arg))
BTR_CMAP_PROBE(count14, tt_cmap14_def_char_count((FT_Byte*)object))
BTR_CMAP_PROBE(ensure14, tt_cmap14_ensure((TT_CMap14)object, (FT_UInt32)arg, (FT_Memory)extra))
BTR_CMAP_PROBE(listdefault14, tt_cmap14_get_def_chars((TT_CMap)object, (FT_Byte*)arg, (FT_Memory)extra))
BTR_CMAP_PROBE(listnondefault14, tt_cmap14_get_nondef_chars((TT_CMap)object, (FT_Byte*)arg, (FT_Memory)extra))
BTR_CMAP_PROBE(serviceinfo, tt_get_cmap_info((FT_CharMap)object, (TT_CMapInfo*)arg))

#undef BTR_CMAP_PROBE

/* Win32 entry points for independently comparing the private autofitter. */

FT_Error btr_af_dummy_init(AF_GlyphHints hints, AF_ScriptMetrics metrics)
{ return af_dummy_hints_init(hints, metrics); }
FT_Error btr_af_dummy_apply(AF_GlyphHints hints, FT_Outline* outline)
{ return af_dummy_hints_apply(hints, outline); }
FT_Error btr_af_reload(AF_GlyphHints hints, FT_Outline* outline)
{ return af_glyph_hints_reload(hints, outline); }
void btr_af_save(AF_GlyphHints hints, FT_Outline* outline)
{ af_glyph_hints_save(hints, outline); }
FT_Error btr_af_new_edge(AF_AxisHints axis, FT_Int pos, AF_Direction dir, FT_Memory memory, AF_Edge* edge)
{ return af_axis_hints_new_edge(axis, pos, dir, memory, edge); }
void btr_af_hints_done(AF_GlyphHints hints) { af_glyph_hints_done(hints); }
void btr_af_globals_free(AF_FaceGlobals globals) { af_face_globals_free(globals); }
FT_Error btr_af_load_component(AF_Loader loader, AF_Scaler scaler, FT_UInt glyph, FT_Int32 flags, FT_UInt depth)
{ return af_loader_load_g(loader, scaler, glyph, flags, depth); }
FT_Error btr_af_latin_segments(AF_GlyphHints hints, AF_Dimension dim)
{ return af_latin_hints_compute_segments(hints, dim); }
void btr_af_latin_link(AF_GlyphHints hints, AF_Dimension dim)
{ af_latin_hints_link_segments(hints, dim); }
FT_Error btr_af_latin_detect(AF_GlyphHints hints, AF_Dimension dim)
{ return af_latin_hints_detect_features(hints, dim); }
FT_Error btr_af_cjk_detect(AF_GlyphHints hints, AF_Dimension dim)
{ return af_cjk_hints_detect_features(hints, dim); }
void btr_af_cjk_blue_edges(AF_GlyphHints hints, AF_CJKMetrics metrics, AF_Dimension dim)
{ af_cjk_hints_compute_blue_edges(hints, metrics, dim); }
void btr_af_latin_init_widths(AF_LatinMetrics metrics, FT_Face face)
{ af_latin_metrics_init_widths(metrics, face, 'o'); }
void btr_af_cjk_init_widths(AF_CJKMetrics metrics, FT_Face face)
{ af_cjk_metrics_init_widths(metrics, face, 0x7530); }
void btr_af_cjk_check_digits(AF_CJKMetrics metrics, FT_Face face)
{ af_cjk_metrics_check_digits(metrics, face); }
void btr_af_latin_scale_dim(AF_LatinMetrics metrics, AF_Scaler scaler, AF_Dimension dim)
{ af_latin_metrics_scale_dim(metrics, scaler, dim); }
void btr_af_cjk_scale_dim(AF_CJKMetrics metrics, AF_Scaler scaler, AF_Dimension dim)
{ af_cjk_metrics_scale_dim(metrics, scaler, dim); }
FT_Pos btr_af_latin_stem_width(AF_GlyphHints hints, AF_Dimension dim, FT_Pos width,
                              AF_Edge_Flags base, AF_Edge_Flags stem)
{ return af_latin_compute_stem_width(hints, dim, width, base, stem); }
FT_Pos btr_af_cjk_stem_width(AF_GlyphHints hints, AF_Dimension dim, FT_Pos width,
                            AF_Edge_Flags base, AF_Edge_Flags stem)
{ return af_cjk_compute_stem_width(hints, dim, width, base, stem); }
void btr_af_latin_align_linked_edge(AF_GlyphHints hints, AF_Dimension dim, AF_Edge base, AF_Edge stem)
{ af_latin_align_linked_edge(hints, dim, base, stem); }
void btr_af_iup_interp(AF_Point first, AF_Point last, AF_Point left, AF_Point right)
{ af_iup_interp(first, last, left, right); }
void btr_af_align_weak_points(AF_GlyphHints hints, AF_Dimension dim)
{ af_glyph_hints_align_weak_points(hints, dim); }
void btr_af_align_strong_points(AF_GlyphHints hints, AF_Dimension dim)
{ af_glyph_hints_align_strong_points(hints, dim); }
FT_Pos btr_af_cjk_normal_stem(AF_GlyphHints hints, AF_Edge first, AF_Edge second,
                             FT_Pos anchor, AF_Dimension dim)
{ return af_hint_normal_stem(hints, first, second, anchor, dim); }

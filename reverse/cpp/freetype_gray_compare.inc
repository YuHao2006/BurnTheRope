/* Win32 comparison entry points for the private grayscale raster routines. */

size_t btr_gray_worker_layout(size_t* jump_buffer, size_t* ycells)
{
  *jump_buffer = offsetof(TWorker, jump_buffer);
  *ycells = offsetof(TWorker, ycells);
  return sizeof(TWorker);
}

void btr_gray_record_cell(void* worker) { gray_record_cell(worker); }
void btr_gray_set_cell(void* worker, long x, long y) { gray_set_cell(worker, x, y); }
void btr_gray_scanline(void* worker, long y, long x1, long y1, long x2, long y2)
{ gray_render_scanline(worker, y, x1, y1, x2, y2); }
void btr_gray_line(void* worker, long x, long y) { gray_render_line(worker, x, y); }
int btr_gray_move_to(const FT_Vector* to, void* worker) { return gray_move_to(to, worker); }
int btr_gray_line_to(const FT_Vector* to, void* worker) { return gray_line_to(to, worker); }
int btr_gray_conic_to(const FT_Vector* control, const FT_Vector* to, void* worker)
{ return gray_conic_to(control, to, worker); }
int btr_gray_cubic_to(const FT_Vector* control1, const FT_Vector* control2, const FT_Vector* to, void* worker)
{ return gray_cubic_to(control1, control2, to, worker); }
void btr_gray_hline(void* worker, long x, long y, long area, long count) { gray_hline(worker, x, y, area, count); }
void btr_gray_render_span(int y, int count, const FT_Span* spans, void* worker)
{ gray_render_span(y, count, spans, worker); }
int btr_gray_convert_inner(void* worker) { return gray_convert_glyph_inner(worker); }
int btr_gray_convert(void* worker) { return gray_convert_glyph(worker); }

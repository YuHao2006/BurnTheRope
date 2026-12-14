/* Private SFNT functions exposed to the Win32 comparison build. */

FT_Error btr_compare_sfnt_find_sbit_range(FT_UInt glyph, TT_SBit_Strike strike, TT_SBit_Range* range, FT_ULong* offset)
{
  return find_sbit_range(glyph, strike, range, offset);
}

FT_Error btr_compare_sfnt_sbit_range_codes(TT_SBit_Range range, FT_Stream stream, FT_Bool offsets)
{
  return Load_SBit_Range_Codes(range, stream, offsets);
}

FT_Error btr_compare_sfnt_sbit_const_metrics(TT_SBit_Range range, FT_Stream stream)
{
  return Load_SBit_Const_Metrics(range, stream);
}

FT_Error btr_compare_sfnt_name(TT_Face face, FT_UShort id, FT_String** name)
{
  return tt_face_get_name(face, id, name);
}

FT_Error btr_compare_sfnt_cmaps(TT_Face face)
{
  return tt_face_build_cmaps(face);
}

FT_String* btr_compare_sfnt_name_utf16(TT_NameEntry entry, FT_Memory memory)
{
  return tt_name_entry_ascii_from_utf16(entry, memory);
}

FT_String* btr_compare_sfnt_name_other(TT_NameEntry entry, FT_Memory memory)
{
  return tt_name_entry_ascii_from_other(entry, memory);
}

FT_Error btr_compare_sfnt_header(TT_Face face, FT_Stream stream, FT_ULong tag)
{
  return tt_face_load_generic_header(face, stream, tag);
}

FT_Error btr_compare_sfnt_decode_sbit(TT_SBit_Strike strike, TT_SBit_Range range,
                                    FT_ULong base, FT_ULong offset, FT_GlyphSlot glyph,
                                    FT_Int x, FT_Int y, FT_Stream stream,
                                    TT_SBit_Metrics metrics, FT_Int depth)
{
  return Load_SBit_Image(strike, range, base, offset, glyph, x, y, stream, metrics, depth);
}

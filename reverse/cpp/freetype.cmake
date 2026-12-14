include(FetchContent)
if(POLICY CMP0135)
    cmake_policy(SET CMP0135 NEW)
endif()
FetchContent_Declare(btr_freetype
    URL https://download-mirror.savannah.gnu.org/releases/freetype/freetype-old/freetype-2.4.8.tar.bz2
    URL_HASH SHA256=a9eb7da3875fcb2f022a9c280c01b94ae45ac83d8102838c05dce1277948fb71
    TLS_VERIFY TRUE
    SOURCE_SUBDIR btr-no-upstream-cmake)
FetchContent_MakeAvailable(btr_freetype)

# The game's font assets are SFNT TrueType faces.
set(ft "${btr_freetype_SOURCE_DIR}/src")
set(ft_generated "${CMAKE_CURRENT_BINARY_DIR}/freetype-generated")
set(ft_truetype_entry "${ft}/truetype/truetype.c")
set_property(DIRECTORY APPEND PROPERTY CMAKE_CONFIGURE_DEPENDS
    "${ft}/base/ftbase.c" "${ft}/base/ftcalc.c" "${ft}/base/ftobjs.c" "${ft}/base/ftutil.c"
    "${ft}/base/ftstream.c" "${ft}/base/ftoutln.c"
    "${ft}/sfnt/sfnt.c" "${ft}/sfnt/ttcmap.c" "${ft}/sfnt/ttsbit.c" "${ft}/sfnt/sfobjs.c"
    "${ft}/sfnt/sfdriver.c" "${ft}/sfnt/ttbdf.c"
    "${ft_truetype_entry}" "${ft}/truetype/ttdriver.c" "${ft}/truetype/ttpload.c"
    "${ft}/truetype/ttgload.c" "${ft}/truetype/ttgxvar.c" "${ft}/truetype/ttinterp.c")
file(READ "${ft}/base/ftcalc.c" ftcalc_source)
string(FIND "${ftcalc_source}" "  static void\n  ft_multo64(" ftcalc_start)
string(FIND "${ftcalc_source}" "  static void\n  FT_Add64(" ftcalc_end)
if(ftcalc_start LESS 0 OR ftcalc_end LESS_EQUAL ftcalc_start)
    message(FATAL_ERROR "FreeType calculation helpers have moved")
endif()
string(SUBSTRING "${ftcalc_source}" 0 ${ftcalc_start} ftcalc_prefix)
string(SUBSTRING "${ftcalc_source}" ${ftcalc_end} -1 ftcalc_suffix)
set(ftcalc_helpers [=[
#include "freetype_words.h"

  static void
  ft_multo64( FT_UInt32 x, FT_UInt32 y, FT_Int64* z )
  {
    const uint64_t product = btr_ft_multiply_words( x, y );
    z->lo = (FT_UInt32)product;
    z->hi = (FT_UInt32)(product >> 32);
  }


  static FT_UInt32
  ft_div64by32( FT_UInt32 hi, FT_UInt32 lo, FT_UInt32 y )
  {
    return btr_ft_divide_words( hi, lo, y );
  }


]=])
file(MAKE_DIRECTORY "${ft_generated}")
file(CONFIGURE OUTPUT "${ft_generated}/ftcalc.c"
    CONTENT "${ftcalc_prefix}${ftcalc_helpers}${ftcalc_suffix}" @ONLY)

file(READ "${ft}/base/ftutil.c" ftutil_source)
string(FIND "${ftutil_source}" "  FT_BASE_DEF( FT_UInt32 )\n  ft_highpow2(" ftutil_start)
string(FIND "${ftutil_source}" "#ifdef FT_CONFIG_OPTION_OLD_INTERNALS" ftutil_end)
if(ftutil_start LESS 0 OR ftutil_end LESS_EQUAL ftutil_start)
    message(FATAL_ERROR "FreeType high-bit helper has moved")
endif()
string(SUBSTRING "${ftutil_source}" 0 ${ftutil_start} ftutil_prefix)
string(SUBSTRING "${ftutil_source}" ${ftutil_end} -1 ftutil_suffix)
set(ftutil_high_bit [=[
  FT_BASE_DEF( FT_UInt32 )
  ft_highpow2( FT_UInt32 value )
  {
    return btr_ft_highest_bit( value );
  }


]=])
file(CONFIGURE OUTPUT "${ft_generated}/ftutil.c"
    CONTENT "${ftutil_prefix}#include \"freetype_words.h\"\n${ftutil_high_bit}${ftutil_suffix}" @ONLY)

# The legacy pixel-size callback receives signed 32-bit results before widening.
file(READ "${ft}/base/ftobjs.c" ftobjs_source)
set(ftobjs_pixel_units [=[      req.width          = width  << 6;
      req.height         = height << 6;]=])
set(ftobjs_legacy_pixel_units [=[      req.width          = (FT_Int32)( width  << 6 );
      req.height         = (FT_Int32)( height << 6 );]=])
string(FIND "${ftobjs_source}" "${ftobjs_pixel_units}" ftobjs_pixel_offset)
if(ftobjs_pixel_offset LESS 0)
    message(FATAL_ERROR "FreeType legacy pixel-size helper has moved")
endif()
string(REPLACE "${ftobjs_pixel_units}" "${ftobjs_legacy_pixel_units}" ftobjs_source "${ftobjs_source}")
file(CONFIGURE OUTPUT "${ft_generated}/btr_ftobjs.c" CONTENT "${ftobjs_source}" @ONLY)

# The word fields in SFNT descriptors can be read in one unaligned load.
file(READ "${ft}/base/ftstream.c" ftstream_source)
foreach(word IN ITEMS USHORT ULONG)
    string(FIND "${ftstream_source}" "value = FT_NEXT_${word}(cursor);" ftstream_word_offset)
    if(ftstream_word_offset LESS 0)
        message(FATAL_ERROR "FreeType stream field readers have moved")
    endif()
endforeach()
string(REPLACE "value = FT_NEXT_USHORT(cursor);"
    "value = btr_ft_read_be16(cursor);\n        cursor += 2;" ftstream_source "${ftstream_source}")
string(REPLACE "value = FT_NEXT_ULONG(cursor);"
    "value = btr_ft_read_be32(cursor);\n        cursor += 4;" ftstream_source "${ftstream_source}")
file(CONFIGURE OUTPUT "${ft_generated}/btr_ftstream.c" CONTENT "#include \"freetype_words.h\"\n${ftstream_source}" @ONLY)

file(READ "${ft}/base/ftoutln.c" ftoutln_source)
set(ftoutln_box_guard [=[    if ( outline && acbox )
    {]=])
set(ftoutln_box_vector [=[    if ( outline && acbox )
    {
      if ( btr_ft_outline_box( outline, acbox ) )
        return;
]=])
string(FIND "${ftoutln_source}" "${ftoutln_box_guard}" ftoutln_box_offset)
if(ftoutln_box_offset LESS 0)
    message(FATAL_ERROR "FreeType outline control box has moved")
endif()
string(REPLACE "${ftoutln_box_guard}" "${ftoutln_box_vector}" ftoutln_source "${ftoutln_source}")
file(CONFIGURE OUTPUT "${ft_generated}/btr_ftoutln.c"
    CONTENT "#include \"freetype_outline.h\"\n${ftoutln_source}" @ONLY)

file(READ "${ft}/base/ftbase.c" ftbase_source)
string(REPLACE "#include \"ftobjs.c\"" "#include \"btr_ftobjs.c\"" ftbase_source "${ftbase_source}")
string(REPLACE "#include \"ftstream.c\"" "#include \"btr_ftstream.c\"" ftbase_source "${ftbase_source}")
string(REPLACE "#include \"ftoutln.c\"" "#include \"btr_ftoutln.c\"" ftbase_source "${ftbase_source}")
file(CONFIGURE OUTPUT "${ft_generated}/ftbase.c" CONTENT "${ftbase_source}" @ONLY)

# SFNT cmap tables are byte-aligned and stored in big-endian order.
file(READ "${ft}/sfnt/ttcmap.c" ttcmap_source)
set(ttcmap_reads [=[#define TT_PEEK_SHORT   FT_PEEK_SHORT
#define TT_PEEK_USHORT  FT_PEEK_USHORT
#define TT_PEEK_UINT24  FT_PEEK_UOFF3
#define TT_PEEK_LONG    FT_PEEK_LONG
#define TT_PEEK_ULONG   FT_PEEK_ULONG

#define TT_NEXT_SHORT   FT_NEXT_SHORT
#define TT_NEXT_USHORT  FT_NEXT_USHORT
#define TT_NEXT_UINT24  FT_NEXT_UOFF3
#define TT_NEXT_LONG    FT_NEXT_LONG
#define TT_NEXT_ULONG   FT_NEXT_ULONG]=])
set(ttcmap_word_reads [=[#include "freetype_words.h"

#define TT_PEEK_SHORT(p)   ((FT_Int16)btr_ft_read_be16(p))
#define TT_PEEK_USHORT(p)  ((FT_UInt16)btr_ft_read_be16(p))
#define TT_PEEK_UINT24     FT_PEEK_UOFF3
#define TT_PEEK_LONG(p)    ((FT_Int32)btr_ft_read_be32(p))
#define TT_PEEK_ULONG(p)   ((FT_UInt32)btr_ft_read_be32(p))

#define TT_NEXT_SHORT(p)   ((short)((p) += 2, TT_PEEK_SHORT((p) - 2)))
#define TT_NEXT_USHORT(p)  ((unsigned short)((p) += 2, TT_PEEK_USHORT((p) - 2)))
#define TT_NEXT_UINT24     FT_NEXT_UOFF3
#define TT_NEXT_LONG(p)    ((long)((p) += 4, TT_PEEK_LONG((p) - 4)))
#define TT_NEXT_ULONG(p)   ((unsigned long)((p) += 4, TT_PEEK_ULONG((p) - 4)))]=])
string(FIND "${ttcmap_source}" "${ttcmap_reads}" ttcmap_read_offset)
if(ttcmap_read_offset LESS 0)
    message(FATAL_ERROR "FreeType cmap word readers have moved")
endif()
string(REPLACE "${ttcmap_reads}" "${ttcmap_word_reads}" ttcmap_source "${ttcmap_source}")
set(ttcmap2_key_scan [=[    /* parse keys to compute sub-headers count */
    p        = keys;
    max_subs = 0;
    for ( n = 0; n < 256; n++ )
    {
      FT_UInt  idx = TT_NEXT_USHORT( p );


      /* value must be multiple of 8 */
      if ( valid->level >= FT_VALIDATE_PARANOID && ( idx & 7 ) != 0 )
        FT_INVALID_DATA;

      idx >>= 3;

      if ( idx > max_subs )
        max_subs = idx;
    }]=])
set(ttcmap2_key_reduction [=[    {
      unsigned low_bits;

      max_subs = btr_ft_cmap2_max_key( keys, &low_bits ) >> 3;
      if ( valid->level >= FT_VALIDATE_PARANOID && low_bits )
        FT_INVALID_DATA;
      p = keys + 512;
    }]=])
string(FIND "${ttcmap_source}" "${ttcmap2_key_scan}" ttcmap2_key_offset)
if(ttcmap2_key_offset LESS 0)
    message(FATAL_ERROR "FreeType format 2 cmap key scan has moved")
endif()
string(REPLACE "${ttcmap2_key_scan}" "${ttcmap2_key_reduction}" ttcmap_source "${ttcmap_source}")
if(WIN32 AND MSVC AND CMAKE_SIZEOF_VOID_P EQUAL 4)
    string(APPEND ttcmap_source "\n#include \"freetype_cmap_compare.inc\"\n")
endif()
file(CONFIGURE OUTPUT "${ft_generated}/btr_ttcmap.c" CONTENT "${ttcmap_source}" @ONLY)

file(READ "${ft}/sfnt/ttsbit.c" ttsbit_source)
set(sbit_start [=[    line_buff += ( x_offset >> 3 ) + y_offset * line_incr;]=])
string(FIND "${ttsbit_source}" "${sbit_start}" sbit_start_offset)
if(sbit_start_offset LESS 0)
    message(FATAL_ERROR "FreeType sbit blitter has moved")
endif()
set(sbit_aligned [=[

    /* Whole bytes don't need the bit accumulator.  Keep OR semantics for
     * components and preserve pixels beyond the end of a partial byte. */
    if ( !( x_offset & 7 ) && ( byte_padded || !( line_bits & 7 ) ) )
    {
      const FT_Int full_bytes = line_bits >> 3;
      const FT_Int tail = line_bits & 7;
      const FT_Int source_pitch = full_bytes + ( tail != 0 );
      const FT_Byte tail_mask = (FT_Byte)( 0xffU << ( 8 - tail ) );

      for ( height = source_height; height > 0; height-- )
      {
        FT_Int i;

        for ( i = 0; i < full_bytes; i++ )
          line_buff[i] |= source[i];
        if ( tail )
          line_buff[full_bytes] |= source[full_bytes] & tail_mask;

        line_buff += line_incr;
        source += source_pitch;
      }
      return;
    }
]=])
string(REPLACE "${sbit_start}" "${sbit_start}${sbit_aligned}" ttsbit_source "${ttsbit_source}")
set(sbit_range_end [=[
    range_limit = range + strike->num_ranges;
    if ( !range )
      goto Fail;
]=])
set(sbit_range_end_checked [=[
    if ( !range )
      goto Fail;
    range_limit = range + strike->num_ranges;
]=])
string(REPLACE "${sbit_range_end}" "${sbit_range_end_checked}" ttsbit_source "${ttsbit_source}")
set(sbit_const_metrics "    return FT_STREAM_READ_FIELDS( sbit_metrics_fields, &range->metrics );")
string(REPLACE "${sbit_const_metrics}"
    "    return FT_STREAM_READ_FIELDS( sbit_metrics_fields, &range->metrics ) != 0;"
    ttsbit_source "${ttsbit_source}")
set(sbit_read_codes [=[
    for ( n = 0; n < count; n++ )
    {
      range->glyph_codes[n] = FT_GET_USHORT();

      if ( load_offsets )
        range->glyph_offsets[n] = (FT_ULong)range->image_offset +
                                  FT_GET_USHORT();
    }
]=])
set(sbit_decode_codes [=[
    {
      const FT_Byte* bytes = stream->cursor;
      FT_UShort* codes = range->glyph_codes;

      if ( load_offsets )
      {
        const FT_ULong image_offset = range->image_offset;
        FT_ULong* offsets = range->glyph_offsets;
        for ( n = 0; n < count; n++, bytes += 4 )
        {
          codes[n] = btr_ft_read_be16( bytes );
          offsets[n] = image_offset + btr_ft_read_be16( bytes + 2 );
        }
      }
      else
      {
        for ( n = 0; n < count; n++, bytes += 2 )
          codes[n] = btr_ft_read_be16( bytes );
      }
    }
]=])
string(FIND "${ttsbit_source}" "${sbit_read_codes}" sbit_read_codes_start)
if(sbit_read_codes_start LESS 0)
    message(FATAL_ERROR "FreeType bitmap range code reader has moved")
endif()
string(REPLACE "${sbit_read_codes}" "${sbit_decode_codes}" ttsbit_source "${ttsbit_source}")
if(WIN32 AND MSVC AND CMAKE_SIZEOF_VOID_P EQUAL 4)
    string(APPEND ttsbit_source "\n#include \"freetype_sfnt_compare.inc\"\n")
endif()
file(CONFIGURE OUTPUT "${ft_generated}/btr_ttsbit.c" CONTENT "#include \"freetype_words.h\"\n${ttsbit_source}" @ONLY)

file(READ "${ft}/sfnt/sfnt.c" sfnt_source)
string(REPLACE "#include \"ttcmap.c\"" "#include \"btr_ttcmap.c\"" sfnt_source "${sfnt_source}")
string(REPLACE "#include \"ttsbit.c\"" "#include \"btr_ttsbit.c\"" sfnt_source "${sfnt_source}")
file(READ "${ft}/sfnt/sfobjs.c" sfobjs_source)
set(sfobjs_name_loop [=[    for ( n = 0; n < len; n++ )
    {
      code = FT_NEXT_USHORT( read );
      if ( code < 32 || code > 127 )
        code = '?';

      string[n] = (char)code;
    }]=])
string(FIND "${sfobjs_source}" "${sfobjs_name_loop}" sfobjs_word_offset)
if(sfobjs_word_offset LESS 0)
    message(FATAL_ERROR "FreeType UTF-16 name reader has moved")
endif()
string(REPLACE "${sfobjs_name_loop}" "    btr_ft_ascii_name_from_utf16( string, read, len );" sfobjs_source "${sfobjs_source}")
# Remove the loop variables only from the UTF-16 converter.
set(sfobjs_name_vars "FT_UInt     len, code, n;")
string(FIND "${sfobjs_source}" "${sfobjs_name_vars}" sfobjs_decl_offset)
string(LENGTH "${sfobjs_name_vars}" sfobjs_decl_length)
string(SUBSTRING "${sfobjs_source}" 0 ${sfobjs_decl_offset} sfobjs_prefix)
math(EXPR sfobjs_rest_offset "${sfobjs_decl_offset} + ${sfobjs_decl_length}")
string(SUBSTRING "${sfobjs_source}" ${sfobjs_rest_offset} -1 sfobjs_suffix)
set(sfobjs_source "${sfobjs_prefix}FT_UInt     len;${sfobjs_suffix}")
file(CONFIGURE OUTPUT "${ft_generated}/btr_sfobjs.c" CONTENT "#include \"freetype_words.h\"\n${sfobjs_source}" @ONLY)
string(REPLACE "#include \"sfobjs.c\"" "#include \"btr_sfobjs.c\"" sfnt_source "${sfnt_source}")
file(READ "${ft}/sfnt/sfdriver.c" sfdriver_source)
set(sfnt_table_outputs [=[
      *tag    = face->dir_tables[idx].Tag;
      *offset = face->dir_tables[idx].Offset;
      *length = face->dir_tables[idx].Length;
]=])
set(sfnt_cached_table_outputs [=[
      {
        const TT_TableRec* entry = &face->dir_tables[idx];
        *tag    = entry->Tag;
        *offset = entry->Offset;
        *length = entry->Length;
      }
]=])
string(REPLACE "${sfnt_table_outputs}" "${sfnt_cached_table_outputs}" sfdriver_source "${sfdriver_source}")
set(sfnt_name_index_limits [=[
    if ( root->num_glyphs < 0 )
      return 0;
    else if ( ( FT_ULong ) root->num_glyphs < FT_UINT_MAX )
      max_gid = ( FT_UInt ) root->num_glyphs;
    else
      FT_TRACE0(( "Ignore glyph names for invalid GID 0x%08x - 0x%08x\n",
         FT_UINT_MAX, root->num_glyphs ));
]=])
set(sfnt_name_index_bounded [=[
    if ( root->num_glyphs <= 0 )
      return 0;

    /* tt_face_get_ps_name rejects glyph indices beyond maxp. */
    max_gid = face->max_profile.numGlyphs;
    if ( (FT_ULong)root->num_glyphs < max_gid )
      max_gid = (FT_UInt)root->num_glyphs;
#ifdef FT_CONFIG_OPTION_POSTSCRIPT_NAMES
    if ( !face->psnames )
      return 0;
#endif
]=])
string(FIND "${sfdriver_source}" "${sfnt_name_index_limits}" sfnt_name_index_start)
if(sfnt_name_index_start LESS 0)
    message(FATAL_ERROR "FreeType glyph name index scan has moved")
endif()
string(REPLACE "${sfnt_name_index_limits}" "${sfnt_name_index_bounded}" sfdriver_source "${sfdriver_source}")
set(sfnt_glyph_copy [=[
    if ( !error )
    {
      FT_String* output = (FT_String*)buffer;

      /* Preserve FT_STRCPYN's terminator even when buffer_max is zero. */
      while ( buffer_max > 1 && *gname )
      {
        *output++ = *gname++;
        --buffer_max;
      }
      *output = '\0';
    }
]=])
string(REPLACE "    if ( !error )\n      FT_STRCPYN( buffer, gname, buffer_max );\n"
    "${sfnt_glyph_copy}" sfdriver_source "${sfdriver_source}")
file(CONFIGURE OUTPUT "${ft_generated}/btr_sfdriver.c" CONTENT "${sfdriver_source}" @ONLY)
string(REPLACE "#include \"sfdriver.c\"" "#include \"btr_sfdriver.c\"" sfnt_source "${sfnt_source}")
file(READ "${ft}/sfnt/ttbdf.c" ttbdf_source)
set(bdf_name_check [=[
             ft_strncmp( property_name,
                         (const char*)bdf->strings + name_offset,
                         bdf->strings_size - name_offset ) == 0 )
        {
]=])
set(bdf_name_check_short [=[
             bdf->strings[name_offset] == (FT_Byte)property_name[0] &&
             ft_memcmp( property_name + 1, bdf->strings + name_offset + 1,
                        property_len ) == 0 )
        {
          FT_UInt32 value = FT_PEEK_ULONG( p + 6 );

]=])
string(FIND "${ttbdf_source}" "${bdf_name_check}" bdf_name_check_position)
if(bdf_name_check_position LESS 0)
    message(FATAL_ERROR "FreeType BDF property name comparison has moved")
endif()
string(REPLACE "${bdf_name_check}" "${bdf_name_check_short}" ttbdf_source "${ttbdf_source}")
string(REPLACE "        FT_UInt32  value       = FT_PEEK_ULONG( p + 6 );\n" "" ttbdf_source "${ttbdf_source}")
file(CONFIGURE OUTPUT "${ft_generated}/btr_ttbdf.c" CONTENT "${ttbdf_source}" @ONLY)
string(REPLACE "#include \"ttbdf.c\"" "#include \"btr_ttbdf.c\"" sfnt_source "${sfnt_source}")
if(WIN32 AND MSVC AND CMAKE_SIZEOF_VOID_P EQUAL 4)
    string(APPEND sfnt_source [=[
void* btr_compare_sfnt_get_table(TT_Face face, FT_Sfnt_Tag tag) { return get_sfnt_table(face, tag); }
FT_Error btr_compare_sfnt_table_info(TT_Face face, FT_UInt idx, FT_ULong* tag, FT_ULong* offset, FT_ULong* size)
{ return sfnt_table_info(face, idx, tag, offset, size); }
FT_Error btr_compare_sfnt_glyph_name(TT_Face face, FT_UInt glyph, FT_Pointer name, FT_UInt size)
{ return sfnt_get_glyph_name(face, glyph, name, size); }
FT_UInt btr_compare_sfnt_name_index(TT_Face face, FT_String* name) { return sfnt_get_name_index(face, name); }
const char* btr_compare_sfnt_postscript_font_name(TT_Face face) { return sfnt_get_ps_name(face); }
FT_Error btr_compare_sfnt_load_post_names(TT_Face face) { return load_post_names(face); }
FT_Error btr_compare_sfnt_bdf_property(TT_Face face, const char* name, BDF_PropertyRec* property)
{ return tt_face_find_bdf_prop(face, name, property); }
FT_Error btr_compare_sfnt_bdf_charset(TT_Face face, const char** encoding, const char** registry)
{ return sfnt_get_charset_id(face, encoding, registry); }
]=])
endif()
file(CONFIGURE OUTPUT "${ft_generated}/sfnt.c" CONTENT "${sfnt_source}" @ONLY)

# Read each loca offset as an unaligned word and test the next index before reading it.
file(READ "${ft}/truetype/ttpload.c" ttpload_source)
string(FIND "${ttpload_source}" "    FT_Byte*  p;\n    FT_Byte*  p_limit;" tt_loc_start)
string(FIND "${ttpload_source}" "    /* Check broken location data */" tt_loc_end)
if(tt_loc_start LESS 0 OR tt_loc_end LESS_EQUAL tt_loc_start)
    message(FATAL_ERROR "FreeType TrueType loca reader has moved")
endif()
string(SUBSTRING "${ttpload_source}" 0 ${tt_loc_start} tt_loc_prefix)
string(SUBSTRING "${ttpload_source}" ${tt_loc_end} -1 tt_loc_suffix)
set(tt_cvt_stream [=[      for ( ; cur < limit; cur++ )
        *cur = FT_GET_SHORT();]=])
set(tt_cvt_words [=[      FT_Byte* input = stream->cursor;

      for ( ; cur < limit; cur++, input += 2 )
        *cur = (FT_Short)btr_ft_read_be16( input );
      stream->cursor = input;]=])
string(FIND "${tt_loc_suffix}" "${tt_cvt_stream}" tt_cvt_offset)
if(tt_cvt_offset LESS 0)
    message(FATAL_ERROR "FreeType TrueType control value reader has moved")
endif()
string(REPLACE "${tt_cvt_stream}" "${tt_cvt_words}" tt_loc_suffix "${tt_loc_suffix}")
set(tt_loc_words [=[

    pos1 = pos2 = 0;

    if ( gindex < face->num_locations )
    {
      const FT_Bool has_next = gindex + 1 < face->num_locations;
      if ( face->header.Index_To_Loc_Format != 0 )
      {
        const FT_Byte* p = face->glyph_locations + gindex * 4;
        pos1 = btr_ft_read_be32( p );
        pos2 = has_next ? btr_ft_read_be32( p + 4 ) : pos1;
      }
      else
      {
        const FT_Byte* p = face->glyph_locations + gindex * 2;
        pos1 = (FT_ULong)btr_ft_read_be16( p ) * 2;
        pos2 = has_next ? (FT_ULong)btr_ft_read_be16( p + 2 ) * 2 : pos1;
      }
    }

]=])
file(CONFIGURE OUTPUT "${ft_generated}/btr_ttpload.c"
    CONTENT "#include \"freetype_words.h\"\n${tt_loc_prefix}${tt_loc_words}${tt_loc_suffix}" @ONLY)

# Advance both cursors directly. When no vertical metrics are present, the remaining output is constant.
file(READ "${ft}/truetype/ttdriver.c" ttdriver_source)
string(FIND "${ttdriver_source}" "    FT_UInt  nn;\n    TT_Face  face" tt_advances_start)
string(FIND "${ttdriver_source}" "    return TT_Err_Ok;" tt_advances_end)
if(tt_advances_start LESS 0 OR tt_advances_end LESS_EQUAL tt_advances_start)
    message(FATAL_ERROR "FreeType TrueType advances callback has moved")
endif()
string(SUBSTRING "${ttdriver_source}" 0 ${tt_advances_start} tt_advances_prefix)
string(SUBSTRING "${ttdriver_source}" ${tt_advances_end} -1 tt_advances_suffix)
set(tt_advances_cursor [=[    TT_Face face = (TT_Face)ttface;
    FT_Bool vertical = ( flags & FT_LOAD_VERTICAL_LAYOUT ) != 0;

    while ( count )
    {
      FT_Short bearing;
      FT_UShort advance;

      if ( vertical && !face->vertical_info )
      {
        const FT_Fixed fallback = face->root.units_per_EM;
        do
          *advances++ = fallback;
        while ( --count );
        break;
      }

      ( (SFNT_Service)face->sfnt )->get_metrics( face, vertical, start, &bearing, &advance );
      *advances++ = advance;
      ++start;
      --count;
    }

]=])
set(tt_glyf_service [=[  FT_DEFINE_SERVICE_TTGLYFREC(tt_service_truetype_glyf,
    (TT_Glyf_GetLocationFunc)tt_face_get_location
  )]=])
set(tt_glyf_service_port [=[#if FT_SIZEOF_LONG > FT_SIZEOF_INT
  static FT_ULong
  btr_tt_glyf_location( FT_Face face, FT_UInt glyph, FT_ULong* length )
  {
    FT_UInt size;
    FT_ULong offset = tt_face_get_location( (TT_Face)face, glyph, &size );
    *length = size;
    return offset;
  }

  FT_DEFINE_SERVICE_TTGLYFREC(tt_service_truetype_glyf,
    btr_tt_glyf_location
  )
#else
${tt_glyf_service}
#endif]=])
string(CONFIGURE "${tt_glyf_service_port}" tt_glyf_service_port)
string(FIND "${tt_advances_suffix}" "${tt_glyf_service}" tt_glyf_service_offset)
if(tt_glyf_service_offset LESS 0)
    message(FATAL_ERROR "FreeType TrueType glyph location service has moved")
endif()
string(REPLACE "${tt_glyf_service}" "${tt_glyf_service_port}" tt_advances_suffix "${tt_advances_suffix}")
file(CONFIGURE OUTPUT "${ft_generated}/btr_ttdriver.c" CONTENT "${tt_advances_prefix}${tt_advances_cursor}${tt_advances_suffix}" @ONLY)

file(READ "${ft}/truetype/ttgload.c" ttgload_source)
set(tt_loader_clear "    FT_MEM_ZERO( loader, sizeof ( TT_LoaderRec ) );")
set(tt_loader_clear_words [=[#if defined( _MSC_VER ) && defined( _M_IX86 )
    __stosd( (unsigned long*)loader, 0, sizeof ( TT_LoaderRec ) / sizeof ( unsigned long ) );
#else
    FT_MEM_ZERO( loader, sizeof ( TT_LoaderRec ) );
#endif]=])
string(FIND "${ttgload_source}" "${tt_loader_clear}" tt_loader_clear_offset)
if(tt_loader_clear_offset LESS 0)
    message(FATAL_ERROR "FreeType TrueType glyph loader initializer has moved")
endif()
string(REPLACE "${tt_loader_clear}" "${tt_loader_clear_words}" ttgload_source "${ttgload_source}")
set(tt_header_indexed [=[    loader->n_contours = FT_NEXT_SHORT( p );

    loader->bbox.xMin = FT_NEXT_SHORT( p );
    loader->bbox.yMin = FT_NEXT_SHORT( p );
    loader->bbox.xMax = FT_NEXT_SHORT( p );
    loader->bbox.yMax = FT_NEXT_SHORT( p );]=])
set(tt_header_words [=[    loader->n_contours = (FT_Short)btr_ft_read_be16( p );
#if FT_SIZEOF_LONG == 4 && (defined(__SSE2__) || defined(_M_X64) || (defined(_M_IX86_FP) && _M_IX86_FP >= 2))
    {
      const __m128i raw = _mm_loadl_epi64( (const __m128i*)(p + 2) );
      const __m128i words = _mm_or_si128( _mm_slli_epi16( raw, 8 ), _mm_srli_epi16( raw, 8 ) );
      const __m128i sign = _mm_srai_epi16( words, 15 );
      _mm_storeu_si128( (__m128i*)&loader->bbox, _mm_unpacklo_epi16( words, sign ) );
    }
#else
    loader->bbox.xMin = (FT_Short)btr_ft_read_be16( p + 2 );
    loader->bbox.yMin = (FT_Short)btr_ft_read_be16( p + 4 );
    loader->bbox.xMax = (FT_Short)btr_ft_read_be16( p + 6 );
    loader->bbox.yMax = (FT_Short)btr_ft_read_be16( p + 8 );
#endif
    p += 10;]=])
string(FIND "${ttgload_source}" "${tt_header_indexed}" tt_header_offset)
if(tt_header_offset LESS 0)
    message(FATAL_ERROR "FreeType TrueType glyph header reader has moved")
endif()
string(REPLACE "${tt_header_indexed}" "${tt_header_words}" ttgload_source "${ttgload_source}")

string(FIND "${ttgload_source}" "  TT_Load_Simple_Glyph( TT_Loader" tt_glyph_reader_start)
string(FIND "${ttgload_source}" "  TT_Init_Glyph_Loading( TT_Face" tt_glyph_reader_end)
if(tt_glyph_reader_start LESS 0 OR tt_glyph_reader_end LESS_EQUAL tt_glyph_reader_start)
    message(FATAL_ERROR "FreeType TrueType outline readers have moved")
endif()
math(EXPR tt_glyph_reader_length "${tt_glyph_reader_end} - ${tt_glyph_reader_start}")
string(SUBSTRING "${ttgload_source}" 0 ${tt_glyph_reader_start} tt_glyph_reader_prefix)
string(SUBSTRING "${ttgload_source}" ${tt_glyph_reader_start} ${tt_glyph_reader_length} tt_glyph_readers)
string(SUBSTRING "${ttgload_source}" ${tt_glyph_reader_end} -1 tt_glyph_reader_suffix)
string(REPLACE "(FT_Fixed)FT_NEXT_SHORT( p ) << 2" "(FT_Fixed)FT_NEXT_SHORT( p ) * 4" tt_glyph_readers "${tt_glyph_readers}")
string(REPLACE "FT_NEXT_USHORT( p )" "btr_tt_next_word( &p )" tt_glyph_readers "${tt_glyph_readers}")
string(REPLACE "FT_NEXT_SHORT( p )" "(FT_Short)btr_tt_next_word( &p )" tt_glyph_readers "${tt_glyph_readers}")
set(tt_glyph_words [=[#include "freetype_words.h"
#include <ft2build.h>
#include FT_FREETYPE_H

static inline FT_UShort
btr_tt_next_word( FT_Byte** cursor )
{
    const FT_UShort value = btr_ft_read_be16( *cursor );
    *cursor += 2;
    return value;
}
]=])
file(CONFIGURE OUTPUT "${ft_generated}/btr_ttgload.c"
    CONTENT "${tt_glyph_words}${tt_glyph_reader_prefix}${tt_glyph_readers}${tt_glyph_reader_suffix}" @ONLY)

# Keep bounds and cursor semantics, and avoid a stream call for every packed value.
file(READ "${ft}/truetype/ttgxvar.c" ttgxvar_source)
string(FIND "${ttgxvar_source}" "  static FT_UShort*\n  ft_var_readpackedpoints" gx_packed_start)
string(FIND "${ttgxvar_source}" "  static void\n  ft_var_load_avar" gx_packed_end)
if(gx_packed_start LESS 0 OR gx_packed_end LESS_EQUAL gx_packed_start)
    message(FATAL_ERROR "FreeType TrueType packed variation readers have moved")
endif()
math(EXPR gx_packed_length "${gx_packed_end} - ${gx_packed_start}")
string(SUBSTRING "${ttgxvar_source}" 0 ${gx_packed_start} gx_prefix)
string(SUBSTRING "${ttgxvar_source}" ${gx_packed_start} ${gx_packed_length} gx_packed)
string(SUBSTRING "${ttgxvar_source}" ${gx_packed_end} -1 gx_suffix)
string(REPLACE "FT_GET_BYTE()" "btr_gx_read_byte( stream )" gx_packed "${gx_packed}")
string(REPLACE "FT_GET_CHAR()" "(FT_Char)btr_gx_read_byte( stream )" gx_packed "${gx_packed}")
string(REPLACE "FT_GET_USHORT()" "btr_gx_read_word( stream )" gx_packed "${gx_packed}")
string(REPLACE "FT_GET_SHORT()" "(FT_Short)btr_gx_read_word( stream )" gx_packed "${gx_packed}")
set(gx_delta_scaling [=[        for ( j = 0; j < n_points; ++j )
        {
          delta_xy[j].x += FT_MulFix( deltas_x[j], apply );
          delta_xy[j].y += FT_MulFix( deltas_y[j], apply );
        }]=])
set(gx_delta_unit_scaling [=[        if ( apply == 0x10000L )
        {
          for ( j = 0; j < n_points; ++j )
          {
            delta_xy[j].x += deltas_x[j];
            delta_xy[j].y += deltas_y[j];
          }
        }
        else
        {
          for ( j = 0; j < n_points; ++j )
          {
            delta_xy[j].x += FT_MulFix( deltas_x[j], apply );
            delta_xy[j].y += FT_MulFix( deltas_y[j], apply );
          }
        }]=])
string(FIND "${gx_suffix}" "${gx_delta_scaling}" gx_delta_offset)
if(gx_delta_offset LESS 0)
    message(FATAL_ERROR "FreeType TrueType glyph variation scaler has moved")
endif()
string(REPLACE "${gx_delta_scaling}" "${gx_delta_unit_scaling}" gx_suffix "${gx_suffix}")
set(gx_packed_reads [=[  static inline FT_Byte
  btr_gx_read_byte( FT_Stream stream )
  {
    return stream->cursor < stream->limit ? *stream->cursor++ : 0;
  }

  static inline FT_UShort
  btr_gx_read_word( FT_Stream stream )
  {
    if ( stream->limit - stream->cursor >= 2 )
    {
      const FT_UShort value = btr_ft_read_be16( stream->cursor );
      stream->cursor += 2;
      return value;
    }
    return 0;
  }

]=])
file(CONFIGURE OUTPUT "${ft_generated}/btr_ttgxvar.c"
    CONTENT "#include \"freetype_words.h\"\n${gx_prefix}${gx_packed_reads}${gx_packed}${gx_suffix}" @ONLY)

file(READ "${ft}/truetype/ttinterp.c" ttinterp_source)
string(FIND "${ttinterp_source}" "  TT_MulFix14( FT_Int32" tt_mul14_start)
string(FIND "${ttinterp_source}" "#else\n\n  /* compute (a*b)/2^14 with maximal accuracy and rounding */" tt_mul14_end)
if(tt_mul14_start LESS 0 OR tt_mul14_end LESS_EQUAL tt_mul14_start)
    message(FATAL_ERROR "FreeType TrueType fixed-point product has moved")
endif()
string(SUBSTRING "${ttinterp_source}" 0 ${tt_mul14_start} tt_mul14_prefix)
string(SUBSTRING "${ttinterp_source}" ${tt_mul14_end} -1 tt_mul14_suffix)
set(tt_mul14_wide [=[  TT_MulFix14( FT_Int32 a, FT_Int b )
  {
#if defined( _MSC_VER ) && defined( _M_IX86 )
    const uint64_t product = (uint64_t)__emul( a, b );
#else
    const uint64_t product = (uint64_t)((int64_t)a * b);
#endif
    const uint64_t rounded = product + 0x2000 - (product >> 63);
    return (FT_Int32)(FT_UInt32)(rounded >> 14);
  }

]=])
set(ttinterp_source "${tt_mul14_prefix}${tt_mul14_wide}${tt_mul14_suffix}")
string(FIND "${ttinterp_source}" "  TT_DotFix14( FT_Int32" tt_dot_start)
string(FIND "${ttinterp_source}" "  /* return length of given vector */" tt_dot_end)
if(tt_dot_start LESS 0 OR tt_dot_end LESS_EQUAL tt_dot_start)
    message(FATAL_ERROR "FreeType TrueType dot product has moved")
endif()
string(SUBSTRING "${ttinterp_source}" 0 ${tt_dot_start} tt_dot_prefix)
string(SUBSTRING "${ttinterp_source}" ${tt_dot_end} -1 tt_dot_suffix)
set(tt_dot_wide [=[  TT_DotFix14( FT_Int32 ax, FT_Int32 ay, FT_Int bx, FT_Int by )
  {
#if defined( _MSC_VER ) && defined( _M_IX86 )
    const uint64_t product = (uint64_t)__emul( ax, bx ) + (uint64_t)__emul( ay, by );
#else
    const uint64_t product = (uint64_t)((int64_t)ax * bx) + (uint64_t)((int64_t)ay * by);
#endif
    const uint64_t rounded = product + 0x2000 - (product >> 63);
    return (FT_Int32)(FT_UInt32)(rounded >> 14);
  }


]=])
set(ttinterp_source "${tt_dot_prefix}${tt_dot_wide}${tt_dot_suffix}")
set(tt_displacement_zone [=[
    TT_GlyphZoneRec  zp;
    FT_UShort        p;
    FT_F26Dot6       d;


    if ( CUR.opcode & 1 )
    {
      zp = CUR.zp0;
      p  = CUR.GS.rp1;
    }
    else
    {
      zp = CUR.zp1;
      p  = CUR.GS.rp2;
    }

    if ( BOUNDS( p, zp.n_points ) )
]=])
set(tt_displacement_zone_ref [=[
    const FT_Bool   use_rp1 = (FT_Bool)( CUR.opcode & 1 );
    TT_GlyphZone    zp = use_rp1 ? &CUR.zp0 : &CUR.zp1;
    const FT_UShort p = use_rp1 ? CUR.GS.rp1 : CUR.GS.rp2;
    FT_F26Dot6      d;


    if ( BOUNDS( p, zp->n_points ) )
]=])
set(tt_displacement_source "${ttinterp_source}")
string(REPLACE "${tt_displacement_zone}" "${tt_displacement_zone_ref}" ttinterp_source "${ttinterp_source}")
if(ttinterp_source STREQUAL tt_displacement_source)
    message(FATAL_ERROR "FreeType TrueType displacement zone selection has moved")
endif()
string(REPLACE "*zone = zp;" "*zone = *zp;" ttinterp_source "${ttinterp_source}")
string(REPLACE "CUR_Func_project( zp.cur + p, zp.org + p )"
    "CUR_Func_project( zp->cur + p, zp->org + p )" ttinterp_source "${ttinterp_source}")
file(CONFIGURE OUTPUT "${ft_generated}/btr_ttinterp.c"
    CONTENT "#include <stdint.h>\n#if defined(_MSC_VER) && defined(_M_IX86)\n#include <intrin.h>\n#endif\n${ttinterp_source}" @ONLY)

file(READ "${ft_truetype_entry}" truetype_source)
string(REPLACE "#include \"ttpload.c\"" "#include \"btr_ttpload.c\"" truetype_source "${truetype_source}")
string(REPLACE "#include \"ttdriver.c\"" "#include \"btr_ttdriver.c\"" truetype_source "${truetype_source}")
string(REPLACE "#include \"ttgload.c\"" "#include \"btr_ttgload.c\"" truetype_source "${truetype_source}")
string(REPLACE "#include \"ttgxvar.c\"" "#include \"btr_ttgxvar.c\"" truetype_source "${truetype_source}")
string(REPLACE "#include \"ttinterp.c\"" "#include \"btr_ttinterp.c\"" truetype_source "${truetype_source}")
if(WIN32 AND MSVC AND CMAKE_SIZEOF_VOID_P EQUAL 4)
    string(APPEND truetype_source [=[
FT_Error btr_ft_tt_size_reset(TT_Size size) { return tt_size_reset(size); }
FT_Error btr_ft_tt_done_context(TT_ExecContext context) { return TT_Done_Context(context); }
FT_Error btr_ft_tt_load_context(TT_ExecContext context, TT_Face face, TT_Size size)
{ return TT_Load_Context(context, face, size); }
FT_Error btr_ft_tt_update_max(FT_Memory memory, FT_ULong* size, FT_Long width, void* buffer, FT_ULong capacity)
{ return Update_Max(memory, size, width, buffer, capacity); }
FT_Error btr_ft_tt_run_prep(TT_Size size, FT_Bool pedantic) { return tt_size_run_prep(size, pedantic); }
void btr_ft_tt_size_done_bytecode(FT_Size size) { tt_size_done_bytecode(size); }
void btr_ft_tt_glyphzone_done(TT_GlyphZone zone) { tt_glyphzone_done(zone); }
void btr_ft_tt_glyph_callbacks(TT_Face face) { TT_Init_Glyph_Loading(face); }
FT_Int32 btr_ft_tt_dot_fix14(FT_Int32 ax, FT_Int32 ay, FT_Int bx, FT_Int by)
{ return TT_DotFix14(ax, ay, bx, by); }
FT_Long btr_ft_tt_ratio(TT_ExecContext exec) { return Current_Ratio(exec); }
FT_Long btr_ft_tt_ppem(TT_ExecContext exec) { return Current_Ppem(exec); }
void btr_ft_tt_super_round(TT_ExecContext exec, FT_F26Dot6 period, FT_Long selector)
{ SetSuperRound(exec, period, selector); }
void btr_ft_tt_compute_funcs(TT_ExecContext exec) { Compute_Funcs(exec); }
FT_Int32 btr_ft_tt_mul_fix14(FT_Int32 a, FT_Int b) { return TT_MulFix14(a, b); }
FT_Bool btr_ft_tt_normalize(TT_ExecContext exec, FT_F26Dot6 x, FT_F26Dot6 y, FT_UnitVector* result)
{ return Normalize(exec, x, y, result); }
FT_Bool btr_ft_tt_sxvtl(TT_ExecContext exec, FT_UShort first, FT_UShort second, FT_Int op, FT_UnitVector* result)
{ return Ins_SxVTL(exec, first, second, op, result); }
FT_Bool btr_ft_tt_displacement(TT_ExecContext exec, FT_F26Dot6* x, FT_F26Dot6* y, TT_GlyphZone zone, FT_UShort* ref)
{ return Compute_Point_Displacement(exec, x, y, zone, ref); }
FT_Bool btr_ft_tt_skip_code(TT_ExecContext exec) { return SkipCode(exec); }
FT_Bool btr_ft_tt_goto_code(TT_ExecContext exec, FT_Int range, FT_ULong ip)
{ return Ins_Goto_CodeRange(exec, range, ip); }
void btr_ft_tt_unknown(TT_ExecContext exec) { Ins_UNKNOWN(exec, NULL); }
void btr_ft_tt_move_zone2(TT_ExecContext exec, FT_UShort point, FT_F26Dot6 x, FT_F26Dot6 y, FT_Bool touch)
{ Move_Zp2_Point(exec, point, x, y, touch); }
void btr_ft_tt_iup_interpolate(void* worker, FT_UInt first, FT_UInt last, FT_UInt ref1, FT_UInt ref2)
{ _iup_worker_interpolate((IUP_Worker)worker, first, last, ref1, ref2); }
void btr_ft_tt_mdrp(TT_ExecContext exec, FT_Long* args) { Ins_MDRP(exec, args); }
void btr_ft_tt_mirp(TT_ExecContext exec, FT_Long* args) { Ins_MIRP(exec, args); }
void btr_ft_tt_interpolate_points(TT_ExecContext exec, FT_Long* args) { Ins_IP(exec, args); }
FT_Error btr_ft_tt_loader_init(TT_Loader loader, TT_Size size, TT_GlyphSlot glyph, FT_Int32 flags, FT_Bool header)
{ return tt_loader_init(loader, size, glyph, flags, header); }
FT_Error btr_ft_tt_load_outline(TT_Loader loader, FT_UInt glyph, FT_UInt depth, FT_Bool header)
{ return load_truetype_glyph(loader, glyph, depth, header); }
void btr_ft_tt_override_metrics(TT_Loader loader, FT_UInt glyph)
{ tt_get_metrics_incr_overrides(loader, glyph); }
FT_Error btr_ft_tt_load_cvt(TT_Face face, FT_Stream stream) { return tt_face_load_cvt(face, stream); }
FT_Error btr_ft_tt_vary_cvt(TT_Face face, FT_Stream stream) { return tt_face_vary_cvt(face, stream); }
FT_Error btr_ft_tt_glyph_deltas(TT_Face face, FT_UInt glyph, FT_Vector** deltas, FT_UInt count)
{ return TT_Vary_Get_Glyph_Deltas(face, glyph, deltas, count); }
FT_Error btr_ft_tt_hint_glyph(TT_Loader loader, FT_Bool composite) { return TT_Hint_Glyph(loader, composite); }
void btr_ft_tt_delta_points(TT_ExecContext exec, FT_Long* args) { Ins_DELTAP(exec, args); }
FT_UShort* btr_ft_tt_read_points(FT_Stream stream, FT_UInt* count)
{ return ft_var_readpackedpoints(stream, count); }
FT_Short* btr_ft_tt_read_deltas(FT_Stream stream, FT_Offset count)
{ return ft_var_readpackeddeltas(stream, count); }
FT_Fixed btr_ft_tt_apply_tuple(GX_Blend blend, FT_UShort index, FT_Fixed* coords, FT_Fixed* start, FT_Fixed* end)
{ return ft_var_apply_tuple(blend, index, coords, start, end); }
]=])
endif()
file(CONFIGURE OUTPUT "${ft_generated}/truetype.c" CONTENT "${truetype_source}" @ONLY)

set(ft_autofit_entry "${ft}/autofit/autofit.c")
set(ft_afangles_source "${ft}/autofit/afangles.c")
set_property(DIRECTORY APPEND PROPERTY CMAKE_CONFIGURE_DEPENDS "${ft_autofit_entry}" "${ft_afangles_source}")
file(READ "${ft_afangles_source}" afangles_source)
string(FIND "${afangles_source}" "  FT_LOCAL_DEF( void )\n  af_sort_pos(" af_sort_start)
if(af_sort_start LESS 0)
    message(FATAL_ERROR "FreeType auto-hinter sort functions have moved")
endif()
string(SUBSTRING "${afangles_source}" 0 ${af_sort_start} afangles_source)
string(APPEND afangles_source [=[
  FT_LOCAL_DEF( void )
  af_sort_pos( FT_UInt count, FT_Pos* table )
  {
    FT_UInt i;

    for ( i = 1; i < count; ++i )
    {
      const FT_Pos value = table[i];
      FT_UInt j = i;
      if ( value > table[j - 1] )
        continue;
      do
      {
        table[j] = table[j - 1];
        --j;
      } while ( j && value <= table[j - 1] );
      table[j] = value;
    }
  }

  FT_LOCAL_DEF( void )
  af_sort_widths( FT_UInt count, AF_Width table )
  {
    FT_UInt i;

    /* Equal original widths are inserted before the preceding equal widths. */
    for ( i = 1; i < count; ++i )
    {
      const AF_WidthRec value = table[i];
      FT_UInt j = i;
      if ( value.org > table[j - 1].org )
        continue;
      do
      {
        table[j] = table[j - 1];
        --j;
      } while ( j && value.org <= table[j - 1].org );
      table[j] = value;
    }
  }
]=])
file(CONFIGURE OUTPUT "${ft_generated}/btr_afangles.c" CONTENT "${afangles_source}" @ONLY)
file(READ "${ft_autofit_entry}" autofit_source)
string(REPLACE "#include \"afangles.c\"" "#include \"btr_afangles.c\"" autofit_source "${autofit_source}")
set(ft_afhints_source "${ft}/autofit/afhints.c")
set_property(DIRECTORY APPEND PROPERTY CMAKE_CONFIGURE_DEPENDS "${ft_afhints_source}")
file(READ "${ft_afhints_source}" afhints_source)
set(af_edge_shift [=[
      edge[0] = edge[-1];
      edge--;
    }

    axis->num_edges++;
]=])
set(af_edge_move [=[
      edge--;
    }

    {
      AF_Edge end = edges + axis->num_edges;
      if ( edge < end )
        FT_MEM_MOVE( edge + 1, edge, (FT_Offset)( end - edge ) * sizeof ( *edge ) );
    }
    axis->num_edges++;
]=])
string(FIND "${afhints_source}" "${af_edge_shift}" af_edge_shift_position)
if(af_edge_shift_position LESS 0)
    message(FATAL_ERROR "FreeType autofitter edge insertion has moved")
endif()
string(REPLACE "${af_edge_shift}" "${af_edge_move}" afhints_source "${afhints_source}")
set(af_direction_fast [=[
  FT_LOCAL_DEF( AF_Direction )
  af_direction_compute( FT_Pos dx, FT_Pos dy )
  {
    /* Inputs are differences of signed 16-bit outline coordinates. */
    const FT_Pos x = FT_ABS( dx );
    const FT_Pos y = FT_ABS( dy );

    if ( x > 14 * y )
      return dx < 0 ? AF_DIR_LEFT : AF_DIR_RIGHT;
    if ( y > 14 * x )
      return dy < 0 ? AF_DIR_DOWN : AF_DIR_UP;
    return AF_DIR_NONE;
  }


]=])
string(FIND "${afhints_source}" "  FT_LOCAL_DEF( AF_Direction )\n  af_direction_compute(" af_direction_start)
string(FIND "${afhints_source}" "  FT_LOCAL_DEF( void )\n  af_glyph_hints_init(" af_direction_end)
if(af_direction_start LESS 0 OR af_direction_end LESS_EQUAL af_direction_start)
    message(FATAL_ERROR "FreeType autofitter direction helper has moved")
endif()
string(SUBSTRING "${afhints_source}" 0 ${af_direction_start} af_direction_prefix)
string(SUBSTRING "${afhints_source}" ${af_direction_end} -1 af_direction_suffix)
set(afhints_source "${af_direction_prefix}${af_direction_fast}${af_direction_suffix}")
set(af_save_tag_branch [=[
      if ( point->flags & AF_FLAG_CONIC )
        tag[0] = FT_CURVE_TAG_CONIC;
      else if ( point->flags & AF_FLAG_CUBIC )
        tag[0] = FT_CURVE_TAG_CUBIC;
      else
        tag[0] = FT_CURVE_TAG_ON;
]=])
set(af_save_tag_lookup [=[
      static const char tags[] = {
        FT_CURVE_TAG_ON, FT_CURVE_TAG_CONIC, FT_CURVE_TAG_CUBIC, FT_CURVE_TAG_CONIC
      };
      tag[0] = tags[point->flags & ( AF_FLAG_CONIC | AF_FLAG_CUBIC )];
]=])
string(REPLACE "${af_save_tag_branch}" "${af_save_tag_lookup}" afhints_source "${afhints_source}")
file(CONFIGURE OUTPUT "${ft_generated}/btr_afhints.c" CONTENT "${afhints_source}" @ONLY)
string(REPLACE "#include \"afhints.c\"" "#include \"btr_afhints.c\"" autofit_source "${autofit_source}")
set(ft_aflatin_source "${ft}/autofit/aflatin.c")
set_property(DIRECTORY APPEND PROPERTY CMAKE_CONFIGURE_DEPENDS "${ft_aflatin_source}")
file(READ "${ft_aflatin_source}" aflatin_source)
set(af_latin_link_loop [=[
      for ( seg2 = segments; seg2 < segment_limit; seg2++ )
      {
        FT_Pos  pos1 = seg1->pos;
        FT_Pos  pos2 = seg2->pos;


        if ( seg1->dir + seg2->dir == 0 && pos2 > pos1 )
]=])
set(af_latin_link_cached [=[
      const FT_Pos pos1 = seg1->pos;
      const int opposite = -seg1->dir;

      for ( seg2 = segments; seg2 < segment_limit; seg2++ )
      {
        FT_Pos pos2 = seg2->pos;

        if ( seg2->dir == opposite && pos2 > pos1 )
]=])
string(FIND "${aflatin_source}" "${af_latin_link_loop}" af_latin_link_at)
if(af_latin_link_at LESS 0)
    message(FATAL_ERROR "FreeType Latin stem linking loop has moved")
endif()
string(REPLACE "${af_latin_link_loop}" "${af_latin_link_cached}" aflatin_source "${aflatin_source}")
set(af_latin_vertical_adjustment [=[
    {
      AF_LatinAxis  Axis = &metrics->axis[AF_DIMENSION_VERT];
      AF_LatinBlue  blue = NULL;
]=])
string(FIND "${aflatin_source}" "${af_latin_vertical_adjustment}" af_latin_vertical_adjustment_start)
if(af_latin_vertical_adjustment_start LESS 0)
    message(FATAL_ERROR "FreeType Latin vertical blue adjustment has moved")
endif()
string(REPLACE "${af_latin_vertical_adjustment}" "    if ( dim == AF_DIMENSION_VERT )\n${af_latin_vertical_adjustment}"
    aflatin_source "${aflatin_source}")
file(CONFIGURE OUTPUT "${ft_generated}/btr_aflatin.c" CONTENT "${aflatin_source}" @ONLY)
string(REPLACE "#include \"aflatin.c\"" "#include \"btr_aflatin.c\"" autofit_source "${autofit_source}")
set(ft_afcjk_source "${ft}/autofit/afcjk.c")
set_property(DIRECTORY APPEND PROPERTY CMAKE_CONFIGURE_DEPENDS "${ft_afcjk_source}")
file(READ "${ft_afcjk_source}" afcjk_source)
set(af_cjk_blue_distance [=[
    for ( ; edge < edge_limit; edge++ )
    {
      FT_UInt   bb;
      AF_Width  best_blue = NULL;
      FT_Pos    best_dist = best_dist0;


      for ( bb = 0; bb < cjk->blue_count; bb++ )
      {
        AF_CJKBlue  blue = cjk->blues + bb;
        FT_Bool     is_top_right_blue, is_major_dir;


        /* skip inactive blue zones (i.e., those that are too small) */
        if ( !( blue->flags & AF_CJK_BLUE_ACTIVE ) )
          continue;

        /* if it is a top zone, check for right edges -- if it is a bottom */
        /* zone, check for left edges                                      */
        /*                                                                 */
        /* of course, that's for TrueType                                  */
        is_top_right_blue  =
          FT_BOOL( ( ( blue->flags & AF_CJK_BLUE_IS_TOP )   != 0 ) ||
                   ( ( blue->flags & AF_CJK_BLUE_IS_RIGHT ) != 0 ) );
        is_major_dir = FT_BOOL( edge->dir == axis->major_dir );

        /* if it is a top zone, the edge must be against the major    */
        /* direction; if it is a bottom zone, it must be in the major */
        /* direction                                                  */
        if ( is_top_right_blue ^ is_major_dir )
        {
          FT_Pos    dist;
          AF_Width  compare;


          /* Compare the edge to the closest blue zone type */
          if ( FT_ABS( edge->fpos - blue->ref.org ) >
               FT_ABS( edge->fpos - blue->shoot.org ) )
            compare = &blue->shoot;
          else
            compare = &blue->ref;

          dist = edge->fpos - compare->org;
          if ( dist < 0 )
            dist = -dist;

          dist = FT_MulFix( dist, scale );
          if ( dist < best_dist )
          {
            best_dist = dist;
            best_blue = compare;
          }
        }
      }

      if ( best_blue )
        edge->blue_edge = best_blue;
    }
]=])
set(af_cjk_blue_distance_cached [=[
    if ( edge < edge_limit && cjk->blue_count )
    {
      AF_CJKBlue  active[2][AF_CJK_MAX_BLUES];
      FT_UInt     counts[2] = { 0, 0 };
      FT_UInt     bb;

      /* Partition zones by edge direction once, keeping their tie order. */
      for ( bb = 0; bb < cjk->blue_count; bb++ )
      {
        AF_CJKBlue  blue = cjk->blues + bb;
        FT_UInt     major = !( blue->flags &
                            ( AF_CJK_BLUE_IS_TOP | AF_CJK_BLUE_IS_RIGHT ) );

        if ( blue->flags & AF_CJK_BLUE_ACTIVE )
          active[major][counts[major]++] = blue;
      }

      for ( ; edge < edge_limit; edge++ )
      {
        FT_UInt   major = edge->dir == axis->major_dir;
        AF_Width  best_blue = NULL;
        FT_Pos    best_dist = best_dist0;

        for ( bb = 0; bb < counts[major]; bb++ )
        {
          AF_CJKBlue  blue = active[major][bb];
          FT_Pos      ref_dist = FT_ABS( edge->fpos - blue->ref.org );
          FT_Pos      shoot_dist = FT_ABS( edge->fpos - blue->shoot.org );
          FT_Bool     shoot = FT_BOOL( shoot_dist < ref_dist );
          FT_Pos      dist = FT_MulFix( shoot ? shoot_dist : ref_dist, scale );

          if ( dist < best_dist )
          {
            best_dist = dist;
            best_blue = shoot ? &blue->shoot : &blue->ref;
          }
        }

        if ( best_blue )
          edge->blue_edge = best_blue;
      }
    }
]=])
string(FIND "${afcjk_source}" "${af_cjk_blue_distance}" af_cjk_blue_distance_start)
if(af_cjk_blue_distance_start LESS 0)
    message(FATAL_ERROR "FreeType CJK blue edge distance has moved")
endif()
string(REPLACE "${af_cjk_blue_distance}" "${af_cjk_blue_distance_cached}" afcjk_source "${afcjk_source}")
set(af_cjk_digit_lookup [=[
    FT_Fixed  advance, old_advance = 0;


    /* check whether all ASCII digits have the same advance width; */
    /* digit `0' is 0x30 in all supported charmaps                 */
    for ( i = 0x30; i <= 0x39; i++ )
    {
      FT_UInt  glyph_index;


      glyph_index = FT_Get_Char_Index( face, i );
]=])
set(af_cjk_digit_lookup_cached [=[
    FT_Fixed              advance, old_advance = 0;
    FT_CMap               cmap = face ? FT_CMAP( face->charmap ) : NULL;
    FT_CMap_CharIndexFunc char_index;

    if ( !cmap )
    {
      metrics->root.digits_have_same_width = 1;
      return;
    }

    char_index = cmap->clazz->char_index;
    for ( i = 0x30; i <= 0x39; i++ )
    {
      FT_UInt  glyph_index = char_index( cmap, i );
]=])
string(FIND "${afcjk_source}" "${af_cjk_digit_lookup}" af_cjk_digit_lookup_start)
if(af_cjk_digit_lookup_start LESS 0)
    message(FATAL_ERROR "FreeType CJK digit lookup has moved")
endif()
string(REPLACE "${af_cjk_digit_lookup}" "${af_cjk_digit_lookup_cached}" afcjk_source "${afcjk_source}")
file(CONFIGURE OUTPUT "${ft_generated}/btr_afcjk.c" CONTENT "${afcjk_source}" @ONLY)
string(REPLACE "#include \"afcjk.c\"" "#include \"btr_afcjk.c\"" autofit_source "${autofit_source}")
if(WIN32 AND MSVC AND CMAKE_SIZEOF_VOID_P EQUAL 4)
    string(APPEND autofit_source [=[
void btr_ft_af_sort_pos(FT_UInt count, FT_Pos* positions) { af_sort_pos(count, positions); }
void btr_ft_af_sort_widths(FT_UInt count, AF_Width widths) { af_sort_widths(count, widths); }
]=])
    string(APPEND autofit_source "\n#include \"freetype_autofit_compare.inc\"\n")
endif()
file(CONFIGURE OUTPUT "${ft_generated}/autofit.c" CONTENT "${autofit_source}" @ONLY)

set(ft_smooth_entry "${ft}/smooth/smooth.c")
set(ft_gray_source "${ft}/smooth/ftgrays.c")
set_property(DIRECTORY APPEND PROPERTY CMAKE_CONFIGURE_DEPENDS "${ft_smooth_entry}" "${ft_gray_source}")
file(READ "${ft_gray_source}" ftgray_source)
set(gray_scanline_delta [=[
    p     = ( ONE_PIXEL - fx1 ) * ( y2 - y1 );
]=])
string(REPLACE "${gray_scanline_delta}"
    "    row_delta = y2 - y1;\n    p     = ( ONE_PIXEL - fx1 ) * row_delta;\n" ftgray_source "${ftgray_source}")
string(REPLACE "    long    p, first, dx;" "    long    p, first, dx;\n    TCoord  row_delta;" ftgray_source "${ftgray_source}")
string(REPLACE "p     = fx1 * ( y2 - y1 );" "p     = fx1 * row_delta;" ftgray_source "${ftgray_source}")
string(REPLACE "p    = ONE_PIXEL * ( y2 - y1 + delta );" "p    = ONE_PIXEL * row_delta;" ftgray_source "${ftgray_source}")
string(REPLACE "      span  = ras.gray_spans + count - 1;"
    "      span  = ras.gray_spans + count;" ftgray_source "${ftgray_source}")
string(REPLACE "(int)span->x + span->len == (int)x &&\n           span->coverage == coverage"
    "(int)span[-1].x + span[-1].len == (int)x &&\n           span[-1].coverage == coverage" ftgray_source "${ftgray_source}")
string(REPLACE "        span->len = (unsigned short)( span->len + acount );"
    "        span[-1].len = (unsigned short)( span[-1].len + acount );" ftgray_source "${ftgray_source}")
string(REPLACE "      else\n        span++;\n\n      /* add a gray span"
    "\n      /* add a gray span" ftgray_source "${ftgray_source}")
set(gray_conic_stack [=[
    levels    = ras.lev_stack;
    levels[0] = level;

    do
    {
      level = levels[top];
      if ( level > 0 )
      {
        gray_split_conic( arc );
        arc += 2;
        top++;
        levels[top] = levels[top - 1] = level - 1;
        continue;
      }

    Draw:
      gray_render_line( RAS_VAR_ arc[0].x, arc[0].y );
      top--;
      arc -= 2;

    } while ( top >= 0 );
]=])
set(gray_conic_stack_walk [=[
    levels = ras.lev_stack;
    *levels = level;
    for (;;)
    {
      level = *levels;
      if ( level > 0 )
      {
        gray_split_conic( arc );
        arc += 2;
        --level;
        *levels++ = level;
        *levels = level;
        continue;
      }

    Draw:
      gray_render_line( RAS_VAR_ arc[0].x, arc[0].y );
      if ( arc == ras.bez_stack )
        return;
      arc -= 2;
      --levels;
    }
]=])
string(FIND "${ftgray_source}" "${gray_conic_stack}" gray_conic_stack_start)
if(gray_conic_stack_start LESS 0)
    message(FATAL_ERROR "FreeType quadratic curve traversal has moved")
endif()
string(REPLACE "${gray_conic_stack}" "${gray_conic_stack_walk}" ftgray_source "${ftgray_source}")
string(REPLACE "    int         top, level;" "    int         level;" ftgray_source "${ftgray_source}")
string(REPLACE "    top      = 0;\n" "" ftgray_source "${ftgray_source}")
set(gray_band_state [=[
    TBand* volatile  band;
    int volatile     n, num_bands;
    TPos volatile    min, max, max_y;
]=])
set(gray_band_stack [=[
    TBand*           band;
    int              n, num_bands;
    TPos             min, max, max_y;
]=])
string(REPLACE "${gray_band_state}" "${gray_band_stack}" ftgray_source "${ftgray_source}")
string(REPLACE "      while ( band >= bands )"
    "      for (;;)" ftgray_source "${ftgray_source}")
string(REPLACE "          band--;\n          continue;"
    "          if ( band == bands )\n            break;\n          --band;\n          continue;" ftgray_source "${ftgray_source}")
if(WIN32 AND MSVC AND CMAKE_SIZEOF_VOID_P EQUAL 4)
    string(APPEND ftgray_source "\n#include <stddef.h>\n#include \"freetype_gray_compare.inc\"\n")
endif()
file(CONFIGURE OUTPUT "${ft_generated}/btr_ftgrays.c" CONTENT "${ftgray_source}" @ONLY)
file(READ "${ft_smooth_entry}" smooth_source)
string(REPLACE "#include \"ftgrays.c\"" "#include \"btr_ftgrays.c\"" smooth_source "${smooth_source}")
if(WIN32 AND MSVC AND CMAKE_SIZEOF_VOID_P EQUAL 4)
    string(APPEND smooth_source [=[
FT_Error btr_smooth_generic(FT_Renderer renderer, FT_GlyphSlot slot, FT_Render_Mode mode,
                            const FT_Vector* origin, FT_Render_Mode required)
{ return ft_smooth_render_generic(renderer, slot, mode, origin, required); }
]=])
endif()
file(CONFIGURE OUTPUT "${ft_generated}/btr_smooth.c" CONTENT "${smooth_source}" @ONLY)

set(ft_pshinter_entry "${ft}/pshinter/pshinter.c")
set(ft_pshglob_source "${ft}/pshinter/pshglob.c")
set(ft_pshrec_source "${ft}/pshinter/pshrec.c")
set(ft_pshalgo_source "${ft}/pshinter/pshalgo.c")
set_property(DIRECTORY APPEND PROPERTY CMAKE_CONFIGURE_DEPENDS
    "${ft_pshinter_entry}" "${ft_pshglob_source}" "${ft_pshrec_source}" "${ft_pshalgo_source}")
file(READ "${ft_pshglob_source}" pshglob_source)
set(psh_standard_width_cache [=[
    PSH_Width      stand = width;               /* standard width/height */
    FT_Fixed       scale = dim->scale_mult;


    if ( count > 0 )
    {
      width->cur = FT_MulFix( width->org, scale );
      width->fit = FT_PIX_ROUND( width->cur );
]=])
set(psh_standard_width_cached [=[
    FT_Fixed       scale = dim->scale_mult;


    if ( count > 0 )
    {
      FT_Pos  standard = FT_MulFix( width->org, scale );

      width->cur = standard;
      width->fit = FT_PIX_ROUND( standard );
]=])
string(FIND "${pshglob_source}" "${psh_standard_width_cache}" psh_standard_width_start)
if(psh_standard_width_start LESS 0)
    message(FATAL_ERROR "FreeType PostScript standard width loop has moved")
endif()
string(REPLACE "${psh_standard_width_cache}" "${psh_standard_width_cached}" pshglob_source "${pshglob_source}")
string(REPLACE "stand->cur" "standard" pshglob_source "${pshglob_source}")
set(psh_family_zone_search [=[
      zone1  = normal->zones;
      count1 = normal->count;

      for ( ; count1 > 0; count1--, zone1++ )
      {
        /* try to find a family zone whose reference position is less */
        /* than 1 pixel far from the current zone                     */
        zone2  = family->zones;
        count2 = family->count;

        for ( ; count2 > 0; count2--, zone2++ )
        {
          FT_Pos  Delta;


          Delta = zone1->org_ref - zone2->org_ref;
          if ( Delta < 0 )
            Delta = -Delta;

          if ( FT_MulFix( Delta, scale ) < 64 )
]=])
set(psh_family_zone_sweep [=[
      zone1  = normal->zones;
      count1 = normal->count;
      zone2  = family->zones;
      count2 = family->count;

      /* Both tables are sorted by org_ref.  Keep the first zone that
       * can still match and preserve the original first-match rule. */
      for ( ; count1 > 0 && count2 > 0; count1--, zone1++ )
      {
        for ( ; count2 > 0; count2--, zone2++ )
        {
          FT_Pos  gap = zone1->org_ref - zone2->org_ref;

          if ( FT_MulFix( FT_ABS( gap ), scale ) < 64 )
]=])
string(FIND "${pshglob_source}" "${psh_family_zone_search}" psh_family_zone_start)
if(psh_family_zone_start LESS 0)
    message(FATAL_ERROR "FreeType PostScript family zone search has moved")
endif()
string(REPLACE "${psh_family_zone_search}" "${psh_family_zone_sweep}" pshglob_source "${pshglob_source}")
set(psh_family_zone_match_end [=[
            zone1->cur_delta  = zone2->cur_delta;
            break;
          }
]=])
string(FIND "${pshglob_source}" "${psh_family_zone_match_end}" psh_family_zone_end)
if(psh_family_zone_end LESS 0)
    message(FATAL_ERROR "FreeType PostScript family zone match has moved")
endif()
string(REPLACE "${psh_family_zone_match_end}" "${psh_family_zone_match_end}          if ( gap < 0 )\n            break;\n"
    pshglob_source "${pshglob_source}")
file(CONFIGURE OUTPUT "${ft_generated}/btr_pshglob.c" CONTENT "${pshglob_source}" @ONLY)
file(READ "${ft_pshrec_source}" pshrec_source)
set(psh_mask_bit_copy [=[
    /* now, copy bits */
    {
      FT_Byte*  read  = (FT_Byte*)source + ( bit_pos >> 3 );
      FT_Int    rmask = 0x80 >> ( bit_pos & 7 );
      FT_Byte*  write = mask->bytes;
      FT_Int    wmask = 0x80;
      FT_Int    val;


      for ( ; bit_count > 0; bit_count-- )
      {
        val = write[0] & ~wmask;

        if ( read[0] & rmask )
          val |= wmask;

        write[0] = (FT_Byte)val;

        rmask >>= 1;
        if ( rmask == 0 )
        {
          read++;
          rmask = 0x80;
        }

        wmask >>= 1;
        if ( wmask == 0 )
        {
          write++;
          wmask = 0x80;
        }
      }
    }
]=])
set(psh_mask_byte_copy [=[
    if ( bit_count )
    {
      const FT_Byte*  read = source + ( bit_pos >> 3 );
      FT_Byte*        write = mask->bytes;
      FT_UInt         shift = bit_pos & 7;
      FT_UInt         whole = bit_count >> 3;
      FT_UInt         tail = bit_count & 7;

      if ( whole )
      {
        if ( shift == 0 )
          FT_MEM_COPY( write, read, whole );
        else
        {
          FT_UInt  i;

          for ( i = 0; i < whole; i++ )
            write[i] = (FT_Byte)( ( read[i] << shift ) |
                                  ( read[i + 1] >> ( 8 - shift ) ) );
        }
      }

      if ( tail )
      {
        FT_UInt  keep = 0xFFU >> tail;
        FT_UInt  value = read[whole] << shift;

        if ( shift + tail > 8 )
          value |= read[whole + 1] >> ( 8 - shift );
        write[whole] = (FT_Byte)( ( write[whole] & keep ) |
                                  ( value & ~keep ) );
      }
    }
]=])
string(FIND "${pshrec_source}" "${psh_mask_bit_copy}" psh_mask_bit_copy_start)
if(psh_mask_bit_copy_start LESS 0)
    message(FATAL_ERROR "FreeType PostScript mask bit copy has moved")
endif()
string(REPLACE "${psh_mask_bit_copy}" "${psh_mask_byte_copy}" pshrec_source "${pshrec_source}")
set(psh_mask_intersection [=[
    count = ( count1 <= count2 ) ? count1 : count2;
    for ( ; count >= 8; count -= 8 )
]=])
set(psh_mask_word_intersection [=[
    count = ( count1 <= count2 ) ? count1 : count2;
    for ( ; count >= 32; count -= 32, p1 += 4, p2 += 4 )
    {
      FT_UInt32  first, second;

      FT_MEM_COPY( &first, p1, sizeof ( first ) );
      FT_MEM_COPY( &second, p2, sizeof ( second ) );
      if ( first & second )
        return 1;
    }
    for ( ; count >= 8; count -= 8 )
]=])
string(FIND "${pshrec_source}" "${psh_mask_intersection}" psh_mask_intersection_start)
if(psh_mask_intersection_start LESS 0)
    message(FATAL_ERROR "FreeType PostScript mask intersection has moved")
endif()
string(REPLACE "${psh_mask_intersection}" "${psh_mask_word_intersection}" pshrec_source "${pshrec_source}")
file(CONFIGURE OUTPUT "${ft_generated}/btr_pshrec.c" CONTENT "${pshrec_source}" @ONLY)
file(READ "${ft_pshalgo_source}" pshalgo_source)
set(psh_active_hint_sort [=[
          sort[i2 + 1] = hint2;
          sort[i2]     = hint1;
        }
]=])
set(psh_active_hint_insert [=[
          sort[i2 + 1] = hint2;
        }
        if ( i2 + 1 != i1 )
          sort[i2 + 1] = hint1;
]=])
string(FIND "${pshalgo_source}" "${psh_active_hint_sort}" psh_active_hint_sort_start)
if(psh_active_hint_sort_start LESS 0)
    message(FATAL_ERROR "FreeType PostScript active hint sort has moved")
endif()
string(REPLACE "${psh_active_hint_sort}" "${psh_active_hint_insert}" pshalgo_source "${pshalgo_source}")
file(CONFIGURE OUTPUT "${ft_generated}/btr_pshalgo.c" CONTENT "${pshalgo_source}" @ONLY)
file(READ "${ft_pshinter_entry}" pshinter_source)
string(REPLACE "#include \"pshglob.c\"" "#include \"btr_pshglob.c\"" pshinter_source "${pshinter_source}")
string(REPLACE "#include \"pshrec.c\"" "#include \"btr_pshrec.c\"" pshinter_source "${pshinter_source}")
string(REPLACE "#include \"pshalgo.c\"" "#include \"btr_pshalgo.c\"" pshinter_source "${pshinter_source}")
if(WIN32 AND MSVC AND CMAKE_SIZEOF_VOID_P EQUAL 4)
    string(APPEND pshinter_source [=[
void btr_psh_scale_widths(PSH_Globals globals, FT_UInt axis)
{ psh_globals_scale_widths(globals, axis); }

void btr_psh_set_zones(PSH_Blues target, FT_UInt count, FT_Short* blues,
                       FT_UInt other_count, FT_Short* other_blues, FT_Int fuzz, FT_Int family)
{ psh_blues_set_zones(target, count, blues, other_count, other_blues, fuzz, family); }

void btr_psh_mask_table_done(PS_Mask_Table table, FT_Memory memory)
{ ps_mask_table_done(table, memory); }
FT_Error btr_psh_mask_table_alloc(PS_Mask_Table table, FT_Memory memory, PS_Mask* mask)
{ return ps_mask_table_alloc(table, memory, mask); }
FT_Error btr_psh_dimension_reset_mask(PS_Dimension dim, FT_UInt end, FT_Memory memory)
{ return ps_dimension_reset_mask(dim, end, memory); }
FT_Error btr_psh_dimension_set_mask_bits(PS_Dimension dim, const FT_Byte* source,
    FT_UInt first, FT_UInt count, FT_UInt end, FT_Memory memory)
{ return ps_dimension_set_mask_bits(dim, source, first, count, end, memory); }
void btr_psh_record_stems(PS_Hints hints, FT_Int dim, FT_UInt count, FT_Long* positions)
{ ps_hints_stem(hints, dim, count, positions); }
FT_Error btr_psh_add_stem(PS_Dimension dim, FT_Int pos, FT_Int width, FT_Memory memory, FT_Int* index)
{ return ps_dimension_add_t1stem(dim, pos, width, memory, index); }
FT_Error btr_psh_mask_ensure(PS_Mask mask, FT_UInt count, FT_Memory memory)
{ return ps_mask_ensure(mask, count, memory); }
FT_Error btr_psh_mask_set_bit(PS_Mask mask, FT_Int index, FT_Memory memory)
{ return ps_mask_set_bit(mask, index, memory); }
FT_Error btr_psh_mask_merge_all(PS_Mask_Table table, FT_Memory memory)
{ return ps_mask_table_merge_all(table, memory); }
void btr_psh_stage_blue_zones(FT_Bool others, FT_UInt count, FT_Short* values, PSH_Blue_Table top, PSH_Blue_Table bottom)
{ psh_blues_set_zones_0(NULL, others, count, values, top, bottom); }
void btr_psh_hint_record(PSH_Hint_Table table, FT_UInt index)
{ psh_hint_table_record(table, index); }
void btr_psh_hint_activate(PSH_Hint_Table table, PS_Mask mask)
{ psh_hint_table_activate_mask(table, mask); }
FT_Error btr_psh_hint_table_init(PSH_Hint_Table table, PS_Hint_Table hints, PS_Mask_Table masks, FT_Memory memory)
{ return psh_hint_table_init(table, hints, masks, NULL, memory); }
void btr_psh_hint_table_done(PSH_Hint_Table table, FT_Memory memory)
{ psh_hint_table_done(table, memory); }
void btr_psh_glyph_load_points(PSH_Glyph glyph, FT_Int dim)
{ psh_glyph_load_points(glyph, dim); }
void btr_psh_find_strong(PSH_Hint_Table table, PSH_Point points, FT_UInt count, FT_Int threshold, FT_Int direction)
{ psh_hint_table_find_strong_points(table, points, count, threshold, direction); }
void btr_psh_align_hint(PSH_Hint hint, PSH_Globals globals, FT_Int axis, PSH_Glyph glyph)
{ psh_hint_align(hint, globals, axis, glyph); }
]=])
endif()
file(CONFIGURE OUTPUT "${ft_generated}/pshinter.c" CONTENT "${pshinter_source}" @ONLY)

set(ft_mono_raster "${ft}/raster/raster.c")
set(ft_mono_impl "${ft}/raster/ftraster.c")
set_property(DIRECTORY APPEND PROPERTY CMAKE_CONFIGURE_DEPENDS "${ft_mono_raster}" "${ft_mono_impl}")
file(READ "${ft_mono_impl}" mono_raster_source)
string(FIND "${mono_raster_source}" "  static Bool\n  New_Profile(" mono_profiles_begin)
string(FIND "${mono_raster_source}" "  static Bool\n  Finalize_Profile_Table(" mono_profiles_end)
if(mono_profiles_begin LESS 0 OR mono_profiles_end LESS_EQUAL mono_profiles_begin)
    message(FATAL_ERROR "FreeType monochrome profile routines have moved")
endif()
string(SUBSTRING "${mono_raster_source}" 0 ${mono_profiles_begin} mono_before_profiles)
string(SUBSTRING "${mono_raster_source}" ${mono_profiles_end} -1 mono_after_profiles)
set(mono_raster_source "${mono_before_profiles}#include \"freetype_mono_profiles.inc\"\n\n${mono_after_profiles}")
string(FIND "${mono_raster_source}" "  static void\n  DelOld(" mono_sort_begin)
string(FIND "${mono_raster_source}" "  static void\n  Vertical_Sweep_Init(" mono_sort_end)
if(mono_sort_begin LESS 0 OR mono_sort_end LESS_EQUAL mono_sort_begin)
    message(FATAL_ERROR "FreeType monochrome sweep routines have moved")
endif()
string(SUBSTRING "${mono_raster_source}" 0 ${mono_sort_begin} mono_before_sort)
string(SUBSTRING "${mono_raster_source}" ${mono_sort_end} -1 mono_after_sort)
set(mono_raster_source "${mono_before_sort}${mono_after_sort}")
set(mono_line_steps [=[
    if ( Dx > 0 )
    {
      Ix = SMulDiv( ras.precision, Dx, Dy);
]=])
set(mono_line_vertical [=[
    if ( Dx == 0 )
    {
      top = ras.top;
      while ( size > 0 )
      {
        *top++ = x1;
        size--;
      }
      ras.top = top;
      return SUCCESS;
    }

    if ( Dx > 0 )
    {
      Ix = SMulDiv( ras.precision, Dx, Dy);
]=])
string(FIND "${mono_raster_source}" "${mono_line_steps}" mono_line_start)
if(mono_line_start LESS 0)
    message(FATAL_ERROR "FreeType monochrome line stepping has moved")
endif()
string(REPLACE "${mono_line_steps}" "${mono_line_vertical}" mono_raster_source "${mono_raster_source}")
string(FIND "${mono_raster_source}" "  static Bool\n  Line_To(" mono_line_to_begin)
string(FIND "${mono_raster_source}" "  static Bool\n  Conic_To(" mono_line_to_end)
if(mono_line_to_begin LESS 0 OR mono_line_to_end LESS_EQUAL mono_line_to_begin)
    message(FATAL_ERROR "FreeType monochrome line dispatch has moved")
endif()
set(mono_line_direction [=[
  static Bool
  Line_To( RAS_ARGS Long x, Long y )
  {
    const Long start_y = ras.lastY;
    const TStates previous = ras.state;

    if ( y != start_y && (unsigned)previous <= Descending_State )
    {
      const TStates direction = y > start_y ? Ascending_State : Descending_State;
      if ( direction != previous )
      {
        const Bool overshoot = direction == Ascending_State ? IS_BOTTOM_OVERSHOOT( start_y )
                                                           : IS_TOP_OVERSHOOT( start_y );
        if ( ( previous != Unknown_State && End_Profile( RAS_VARS overshoot ) ) ||
             New_Profile( RAS_VARS direction, overshoot ) )
          return FAILURE;
      }

      if ( direction == Ascending_State
             ? Line_Up( RAS_VARS ras.lastX, start_y, x, y, ras.minY, ras.maxY )
             : Line_Down( RAS_VARS ras.lastX, start_y, x, y, ras.minY, ras.maxY ) )
        return FAILURE;
    }

    ras.lastX = x;
    ras.lastY = y;
    return SUCCESS;
  }

]=])
string(SUBSTRING "${mono_raster_source}" 0 ${mono_line_to_begin} mono_before_line_to)
string(SUBSTRING "${mono_raster_source}" ${mono_line_to_end} -1 mono_after_line_to)
set(mono_raster_source "${mono_before_line_to}${mono_line_direction}${mono_after_line_to}")
set(mono_bezier_scan [=[
    start_arc = arc;

    while ( arc >= start_arc && e <= e2 )
    {
      ras.joint = FALSE;

      y2 = arc[0].y;

      if ( y2 > e )
      {
        y1 = arc[degree].y;
        if ( y2 - y1 >= ras.precision_step )
        {
          splitter( arc );
          arc += degree;
        }
        else
        {
          *top++ = arc[degree].x + FMulDiv( arc[0].x - arc[degree].x,
                                            e - y1, y2 - y1 );
          arc -= degree;
          e   += ras.precision;
        }
      }
      else
      {
        if ( y2 == e )
        {
          ras.joint  = TRUE;
          *top++     = arc[0].x;

          e += ras.precision;
        }
        arc -= degree;
      }
    }
]=])
set(mono_bezier_scan_cached [=[
    start_arc = arc;
    {
      const Long increment = ras.precision;
      const Long split_step = ras.precision_step;
      Bool joint;

      do
      {
        joint = FALSE;
        y2 = arc[0].y;
        if ( y2 > e )
        {
          const TPoint* start = arc + degree;
          const Long dy = y2 - start->y;
          if ( dy >= split_step )
          {
            splitter( arc );
            arc += degree;
            continue;
          }
          *top++ = start->x + FMulDiv( arc[0].x - start->x, e - start->y, dy );
          e += increment;
        }
        else if ( y2 == e )
        {
          joint = TRUE;
          *top++ = arc[0].x;
          e += increment;
        }

        if ( arc == start_arc )
          break;
        arc -= degree;
      } while ( e <= e2 );
      ras.joint = joint;
    }
]=])
string(FIND "${mono_raster_source}" "${mono_bezier_scan}" mono_bezier_scan_start)
if(mono_bezier_scan_start LESS 0)
    message(FATAL_ERROR "FreeType monochrome Bezier scan loop has moved")
endif()
string(REPLACE "${mono_bezier_scan}" "${mono_bezier_scan_cached}" mono_raster_source "${mono_raster_source}")
set(mono_span_fill [=[
        c2--;
        while ( c2 > 0 )
        {
          *(++target) = 0xFF;
          c2--;
        }
]=])
set(mono_span_fill_wide [=[
        c2--;
        if ( c2 >= 16 )
        {
          FT_MEM_SET( target + 1, 0xFF, c2 );
          target += c2;
        }
        else
          while ( c2 > 0 )
          {
            *(++target) = 0xFF;
            c2--;
          }
]=])
string(FIND "${mono_raster_source}" "${mono_span_fill}" mono_span_fill_start)
if(mono_span_fill_start LESS 0)
    message(FATAL_ERROR "FreeType monochrome span fill has moved")
endif()
string(REPLACE "${mono_span_fill}" "${mono_span_fill_wide}" mono_raster_source "${mono_raster_source}")
set(mono_sweep_waiting [=[
    while ( P )
    {
      Q = P->link;

      bottom = (Short)P->start;
      top    = (Short)( P->start + P->height - 1 );

      if ( min_Y > bottom )
        min_Y = bottom;
      if ( max_Y < top )
        max_Y = top;

      P->X = 0;
      InsNew( &waiting, P );

      P = Q;
    }
]=])
set(mono_sweep_waiting_ordered [=[
    waiting = P;
    while ( P )
    {
      bottom = (Short)P->start;
      top    = (Short)( P->start + P->height - 1 );

      if ( min_Y > bottom )
        min_Y = bottom;
      if ( max_Y < top )
        max_Y = top;

      P->X = 0;
      P = P->link;
    }
]=])
set(mono_sweep_activation [=[
      P = waiting;

      while ( P )
      {
        Q = P->link;
        P->countL -= y_height;
        if ( P->countL == 0 )
        {
          DelOld( &waiting, P );

          if ( P->flags & Flow_Up )
            InsNew( &draw_left,  P );
          else
            InsNew( &draw_right, P );
        }

        P = Q;
      }
]=])
set(mono_sweep_activation_direct [=[
      {
        PProfile* link = &waiting;

        while ( ( P = *link ) != NULL )
        {
          P->countL -= y_height;
          if ( P->countL == 0 )
          {
            *link = P->link;
            if ( P->flags & Flow_Up )
              InsNew( &draw_left, P );
            else
              InsNew( &draw_right, P );
          }
          else
            link = &P->link;
        }
      }
]=])
set(mono_sweep_retire [=[
      P = draw_left;
      while ( P )
      {
        Q = P->link;
        if ( P->height == 0 )
          DelOld( &draw_left, P );
        P = Q;
      }

      P = draw_right;
      while ( P )
      {
        Q = P->link;
        if ( P->height == 0 )
          DelOld( &draw_right, P );
        P = Q;
      }
]=])
set(mono_sweep_retire_direct [=[
      Retire_Profiles( &draw_left );
      Retire_Profiles( &draw_right );
]=])
foreach(sweep_part IN ITEMS waiting activation retire)
    string(FIND "${mono_raster_source}" "${mono_sweep_${sweep_part}}" mono_sweep_position)
    if(mono_sweep_position LESS 0)
        message(FATAL_ERROR "FreeType monochrome sweep ${sweep_part} loop has moved")
    endif()
endforeach()
string(REPLACE "${mono_sweep_waiting}" "${mono_sweep_waiting_ordered}" mono_raster_source "${mono_raster_source}")
string(REPLACE "${mono_sweep_activation}" "${mono_sweep_activation_direct}" mono_raster_source "${mono_raster_source}")
string(REPLACE "${mono_sweep_retire}" "${mono_sweep_retire_direct}" mono_raster_source "${mono_raster_source}")
string(REPLACE "    PProfile      P, Q, P_Left, P_Right;" "    PProfile      P, P_Left, P_Right;" mono_raster_source "${mono_raster_source}")
if(WIN32 AND MSVC AND CMAKE_SIZEOF_VOID_P EQUAL 4)
    string(REPLACE "Split_Conic" "btr_mono_split_conic" mono_raster_source "${mono_raster_source}")
    string(REPLACE "Split_Cubic" "btr_mono_split_cubic" mono_raster_source "${mono_raster_source}")
    string(REPLACE "  static void\n  btr_mono_split_" "  void\n  btr_mono_split_" mono_raster_source "${mono_raster_source}")
    string(APPEND mono_raster_source [=[

unsigned btr_mono_worker_size(void) { return sizeof(TWorker); }
unsigned btr_mono_profile_size(void) { return sizeof(TProfile); }
int btr_mono_new_profile(void* worker, int direction, int overshoot)
{ return New_Profile(worker, (TStates)direction, (Bool)overshoot); }
int btr_mono_end_profile(void* worker, int unused, int overshoot)
{ return End_Profile(worker, (Bool)overshoot); }
int btr_mono_insert_turn(void* worker, int turn, int unused)
{ return Insert_Y_Turn(worker, turn); }
int btr_mono_bezier_up(void* worker, int degree, long min, long max)
{ return Bezier_Up(worker, degree, degree == 2 ? btr_mono_split_conic : btr_mono_split_cubic, min, max); }
int btr_mono_bezier_down(void* worker, int degree, long min, long max)
{ return Bezier_Down(worker, degree, degree == 2 ? btr_mono_split_conic : btr_mono_split_cubic, min, max); }
int btr_mono_conic_to(void* worker, const long* coordinates)
{ return Conic_To(worker, coordinates[0], coordinates[1], coordinates[4], coordinates[5]); }
int btr_mono_cubic_to(void* worker, const long* coordinates)
{ return Cubic_To(worker, coordinates[0], coordinates[1], coordinates[2], coordinates[3], coordinates[4], coordinates[5]); }
int btr_mono_line_up(void* worker, const long* coordinates)
{ return Line_Up(worker, coordinates[0], coordinates[1], coordinates[2], coordinates[3], coordinates[4], coordinates[5]); }
int btr_mono_line_to(void* worker, const long* coordinates)
{ return Line_To(worker, coordinates[0], coordinates[1]); }
void btr_mono_sort(void* list)
{ Sort(list); }
void btr_mono_vertical_init(void* worker, short* min, short* max)
{ Vertical_Sweep_Init(worker, min, max); }
void btr_mono_horizontal_init(void* worker, short* min, short* max)
{ Horizontal_Sweep_Init(worker, min, max); }
void btr_mono_vertical_step(void* worker) { Vertical_Sweep_Step(worker); }
void btr_mono_horizontal_step(void* worker) { Horizontal_Sweep_Step(worker); }
int btr_mono_single_pass(void* worker, int flipped) { return Render_Single_Pass(worker, (Bool)flipped); }
#define BTR_MONO_SWEEP(name, sweep)                                              \
void name(void* worker, short y, long x1, long x2, void* left, void* right)       \
{ sweep(worker, y, x1, x2, left, right); }
BTR_MONO_SWEEP(btr_mono_vertical_span, Vertical_Sweep_Span)
BTR_MONO_SWEEP(btr_mono_vertical_drop, Vertical_Sweep_Drop)
BTR_MONO_SWEEP(btr_mono_horizontal_span, Horizontal_Sweep_Span)
BTR_MONO_SWEEP(btr_mono_horizontal_drop, Horizontal_Sweep_Drop)
#undef BTR_MONO_SWEEP
]=])
endif()
file(CONFIGURE OUTPUT "${ft_generated}/btr_ftraster.c" CONTENT "${mono_raster_source}" @ONLY)
file(READ "${ft_mono_raster}" mono_raster_entry)
string(REPLACE "#include \"ftraster.c\"" "#include \"btr_ftraster.c\"" mono_raster_entry "${mono_raster_entry}")
file(CONFIGURE OUTPUT "${ft_generated}/btr_mono_raster.c" CONTENT "${mono_raster_entry}" @ONLY)
set(ft_mono_raster "${ft_generated}/btr_mono_raster.c")

set(ft_psnames_entry "${ft}/psnames/psnames.c")
set(ft_psnames_impl "${ft}/psnames/psmodule.c")
set_property(DIRECTORY APPEND PROPERTY CMAKE_CONFIGURE_DEPENDS "${ft_psnames_entry}" "${ft_psnames_impl}")
file(READ "${ft_psnames_impl}" psnames_source)
string(FIND "${psnames_source}" "  FT_CALLBACK_DEF( int )\n  compare_uni_maps(" psnames_compare_begin)
string(FIND "${psnames_source}" "  /* support for extra glyphs" psnames_compare_end)
if(psnames_compare_begin LESS 0 OR psnames_compare_end LESS_EQUAL psnames_compare_begin)
    message(FATAL_ERROR "FreeType PostScript Unicode comparator has moved")
endif()
set(psnames_compare_key [=[
  FT_CALLBACK_DEF( int )
  compare_uni_maps( const void* a, const void* b )
  {
    const FT_UInt32 a_code = ((const PS_UniMap*)a)->unicode;
    const FT_UInt32 b_code = ((const PS_UniMap*)b)->unicode;
    /* Move the variant flag below the base character bits. */
    const FT_UInt32 a_key = ( a_code << 1 ) | ( a_code >> 31 );
    const FT_UInt32 b_key = ( b_code << 1 ) | ( b_code >> 31 );

    return ( a_key > b_key ) - ( a_key < b_key );
  }

]=])
string(SUBSTRING "${psnames_source}" 0 ${psnames_compare_begin} psnames_before_compare)
string(SUBSTRING "${psnames_source}" ${psnames_compare_end} -1 psnames_after_compare)
set(psnames_source "${psnames_before_compare}${psnames_compare_key}${psnames_after_compare}")
string(FIND "${psnames_source}" "  static FT_UInt\n  ps_unicodes_char_index(" psnames_index_begin)
string(FIND "${psnames_source}" "  static FT_UInt32\n  ps_unicodes_char_next(" psnames_index_end)
if(psnames_index_begin LESS 0 OR psnames_index_end LESS_EQUAL psnames_index_begin)
    message(FATAL_ERROR "FreeType PostScript Unicode index lookup has moved")
endif()
set(psnames_index_range [=[
  static FT_UInt
  ps_unicodes_char_index( PS_Unicodes table, FT_UInt32 unicode )
  {
    const PS_UniMap* first = table->maps;
    const PS_UniMap* last;
    const PS_UniMap* result = NULL;

    if ( table->num_maps == 0 )
      return 0;
    last = first + table->num_maps - 1;

    for (;;)
    {
      /* The closed interval in the original uses the lower midpoint. */
      const PS_UniMap* middle = first + ( ( last - first ) >> 1 );
      const FT_UInt32 code = middle->unicode;
      const FT_UInt32 base = BASE_GLYPH( code );

      if ( code == unicode )
        return middle->glyph_index;
      if ( base == unicode )
        result = middle;
      if ( base < unicode )
      {
        if ( middle == last )
          break;
        first = middle + 1;
      }
      else
      {
        if ( middle == first )
          break;
        last = middle - 1;
      }
    }
    return result ? result->glyph_index : 0;
  }

]=])
string(SUBSTRING "${psnames_source}" 0 ${psnames_index_begin} psnames_before_index)
string(SUBSTRING "${psnames_source}" ${psnames_index_end} -1 psnames_after_index)
set(psnames_source "${psnames_before_index}${psnames_index_range}${psnames_after_index}")
if(WIN32 AND MSVC AND CMAKE_SIZEOF_VOID_P EQUAL 4)
    string(APPEND psnames_source [=[

int btr_psnames_compare(const void* a, const void* b) { return compare_uni_maps(a, b); }
FT_UInt32 btr_psnames_adobe_lookup(const char* first, const char* last)
{ return ft_get_adobe_glyph_index(first, last); }
]=])
endif()
file(CONFIGURE OUTPUT "${ft_generated}/btr_psmodule.c" CONTENT "${psnames_source}" @ONLY)
file(READ "${ft_psnames_entry}" psnames_entry)
string(REPLACE "#include \"psmodule.c\"" "#include \"btr_psmodule.c\"" psnames_entry "${psnames_entry}")
file(CONFIGURE OUTPUT "${ft_generated}/btr_psnames.c" CONTENT "${psnames_entry}" @ONLY)

set(ft_stroke_impl "${ft}/base/ftstroke.c")
set_property(DIRECTORY APPEND PROPERTY CMAKE_CONFIGURE_DEPENDS "${ft_stroke_impl}")
file(READ "${ft_stroke_impl}" stroke_source)
set(stroke_square_compute [=[
      FT_Vector        delta, delta2;
      FT_Angle         rotate = FT_SIDE_TO_ROTATE( side );
      FT_Fixed         radius = stroker->radius;
      FT_StrokeBorder  border = stroker->borders + side;


      FT_Vector_From_Polar( &delta2, radius, angle + rotate );
      FT_Vector_From_Polar( &delta,  radius, angle );
]=])
set(stroke_square_forward [=[
      FT_Vector        delta, delta2, forward;
      FT_Angle         rotate = FT_SIDE_TO_ROTATE( side );
      FT_Fixed         radius = stroker->radius;
      FT_StrokeBorder  border = stroker->borders + side;


      FT_Vector_From_Polar( &delta2, radius, angle + rotate );
      FT_Vector_From_Polar( &forward, radius, angle );
      delta = forward;
]=])
set(stroke_square_other_side [=[
      FT_Vector_From_Polar( &delta2, radius, angle - rotate );
      FT_Vector_From_Polar( &delta,  radius, angle );
]=])
string(FIND "${stroke_source}" "${stroke_square_compute}" stroke_square_compute_start)
string(FIND "${stroke_source}" "${stroke_square_other_side}" stroke_square_other_side_start)
if(stroke_square_compute_start LESS 0 OR stroke_square_other_side_start LESS_EQUAL stroke_square_compute_start)
    message(FATAL_ERROR "FreeType square stroke cap has moved")
endif()
string(REPLACE "${stroke_square_compute}" "${stroke_square_forward}" stroke_source "${stroke_source}")
string(REPLACE "${stroke_square_other_side}"
    "      FT_Vector_From_Polar( &delta2, radius, angle - rotate );\n      delta = forward;\n"
    stroke_source "${stroke_source}")
if(WIN32 AND MSVC AND CMAKE_SIZEOF_VOID_P EQUAL 4)
    string(APPEND stroke_source [=[

void btr_stroke_border_close(void* border, FT_Bool reverse)
{ ft_stroke_border_close(border, reverse); }
FT_Error btr_stroke_border_counts(void* border, FT_UInt* points, FT_UInt* contours)
{ return ft_stroke_border_get_counts(border, points, contours); }
FT_Error btr_stroke_border_grow(void* border, FT_UInt extra)
{ return ft_stroke_border_grow(border, extra); }
FT_Error btr_stroke_border_cubic(void* border, FT_Vector* a, FT_Vector* b, FT_Vector* end)
{ return ft_stroke_border_cubicto(border, a, b, end); }
FT_Error btr_stroke_border_line(void* border, FT_Vector* end, FT_Bool movable)
{ return ft_stroke_border_lineto(border, end, movable); }
FT_Error btr_stroke_border_conic(void* border, FT_Vector* control, FT_Vector* end)
{ return ft_stroke_border_conicto(border, control, end); }
FT_Error btr_stroker_arc(FT_Stroker stroker, FT_Int side)
{ return ft_stroker_arcto(stroker, side); }
FT_Error btr_stroker_inside(FT_Stroker stroker, FT_Int side, FT_Fixed length)
{ return ft_stroker_inside(stroker, side, length); }
FT_Error btr_stroker_outside(FT_Stroker stroker, FT_Int side, FT_Fixed length)
{ return ft_stroker_outside(stroker, side, length); }
FT_Error btr_stroker_corner(FT_Stroker stroker, FT_Fixed length)
{ return ft_stroker_process_corner(stroker, length); }
FT_Error btr_stroker_cap(FT_Stroker stroker, FT_Angle angle, FT_Int side)
{ return ft_stroker_cap(stroker, angle, side); }
FT_Error btr_stroker_start(FT_Stroker stroker, FT_Angle angle, FT_Fixed length)
{ return ft_stroker_subpath_start(stroker, angle, length); }
]=])
endif()
file(CONFIGURE OUTPUT "${ft_generated}/btr_ftstroke.c" CONTENT "${stroke_source}" @ONLY)
set(ft_stroke_impl "${ft_generated}/btr_ftstroke.c")

set(ft_base_system "${ft}/base/ftsystem.c")
set(ft_base_glyph "${ft}/base/ftglyph.c")
set_property(DIRECTORY APPEND PROPERTY CMAKE_CONFIGURE_DEPENDS "${ft_base_system}")
file(READ "${ft_base_system}" system_source)
set(system_read "    return (unsigned long)ft_fread( buffer, 1, count, file );")
string(FIND "${system_source}" "${system_read}" system_read_position)
if(system_read_position LESS 0)
    message(FATAL_ERROR "FreeType ANSI stream read has moved")
endif()
string(REPLACE "${system_read}" "    if ( !count )\n      return 0;\n\n${system_read}" system_source "${system_source}")
file(CONFIGURE OUTPUT "${ft_generated}/btr_ftsystem.c" CONTENT "${system_source}" @ONLY)
if(WIN32 AND MSVC AND CMAKE_SIZEOF_VOID_P EQUAL 4)
    set_property(DIRECTORY APPEND PROPERTY CMAKE_CONFIGURE_DEPENDS "${ft_base_glyph}")
    file(READ "${ft_base_glyph}" glyph_source)
    string(APPEND glyph_source [=[

FT_Error btr_ft_new_glyph(FT_Library library, const FT_Glyph_Class* clazz, FT_Glyph* output)
{ return ft_new_glyph(library, clazz, output); }
]=])
    file(CONFIGURE OUTPUT "${ft_generated}/btr_ftglyph.c" CONTENT "${glyph_source}" @ONLY)
    set(ft_base_glyph "${ft_generated}/btr_ftglyph.c")
endif()

set(ft_trig_impl "${ft}/base/fttrigon.c")
set(ft_base_entry "${ft}/base/ftbase.c")
set_property(DIRECTORY APPEND PROPERTY CMAKE_CONFIGURE_DEPENDS "${ft_trig_impl}" "${ft_base_entry}")
file(READ "${ft_trig_impl}" trig_source)
string(FIND "${trig_source}" "    FT_Fixed   s;\n    FT_UInt32  v1, v2, k1, k2, hi, lo1, lo2, lo3;" trig_scale_begin)
string(FIND "${trig_source}" "#endif /* !FT_CONFIG_HAS_INT64 */" trig_scale_end)
if(trig_scale_begin LESS 0 OR trig_scale_end LESS_EQUAL trig_scale_begin)
    message(FATAL_ERROR "FreeType CORDIC downscale has moved")
endif()
set(trig_scale_product [=[
    const uint32_t magnitude = val < 0 ? 0u - (uint32_t)val : (uint32_t)val;
    const FT_Fixed scaled = (FT_Fixed)( ((uint64_t)magnitude * FT_TRIG_SCALE) >> 32 );

    return val < 0 ? -scaled : scaled;
  }

]=])
string(SUBSTRING "${trig_source}" 0 ${trig_scale_begin} trig_before_scale)
string(SUBSTRING "${trig_source}" ${trig_scale_end} -1 trig_after_scale)
set(trig_source "#include <stdint.h>\n${trig_before_scale}${trig_scale_product}${trig_after_scale}")
file(CONFIGURE OUTPUT "${ft_generated}/btr_fttrigon.c" CONTENT "${trig_source}" @ONLY)
file(READ "${ft_base_entry}" base_entry)
string(REPLACE "#include \"fttrigon.c\"" "#include \"btr_fttrigon.c\"" base_entry "${base_entry}")
set(ft_object_impl "${ft}/base/ftobjs.c")
set_property(DIRECTORY APPEND PROPERTY CMAKE_CONFIGURE_DEPENDS "${ft_object_impl}")
file(READ "${ft_object_impl}" object_source)
string(FIND "${object_source}" "  static FT_Error\n  find_unicode_charmap(" unicode_find_begin)
string(FIND "${object_source}" "  static FT_CharMap\n  find_variant_selector_charmap(" unicode_find_end)
if(unicode_find_begin LESS 0 OR unicode_find_end LESS_EQUAL unicode_find_begin)
    message(FATAL_ERROR "FreeType Unicode charmap selection has moved")
endif()
set(unicode_find_single_pass [=[
  static FT_Error
  find_unicode_charmap( FT_Face face )
  {
    FT_CharMap fallback = NULL;
    FT_Int count = face->num_charmaps;

    FT_ASSERT( face );
    if ( !face->charmaps )
      return FT_Err_Invalid_CharMap_Handle;

#ifdef FT_MAX_CHARMAP_CACHEABLE
    if ( count > FT_MAX_CHARMAP_CACHEABLE + 1 )
      count = FT_MAX_CHARMAP_CACHEABLE + 1;
#endif

    /* The last UCS-4 map takes precedence over the last other Unicode map. */
    while ( count > 0 )
    {
      FT_CharMap map = face->charmaps[--count];
      if ( map->encoding != FT_ENCODING_UNICODE )
        continue;

      if ( ( map->platform_id == TT_PLATFORM_MICROSOFT && map->encoding_id == TT_MS_ID_UCS_4 ) ||
           ( map->platform_id == TT_PLATFORM_APPLE_UNICODE && map->encoding_id == TT_APPLE_ID_UNICODE_32 ) )
      {
        face->charmap = map;
        return FT_Err_Ok;
      }
      if ( !fallback )
        fallback = map;
    }

    if ( !fallback )
      return FT_Err_Invalid_CharMap_Handle;
    face->charmap = fallback;
    return FT_Err_Ok;
  }

]=])
string(SUBSTRING "${object_source}" 0 ${unicode_find_begin} object_before_charmap)
string(SUBSTRING "${object_source}" ${unicode_find_end} -1 object_after_charmap)
# The variant selector function is the first definition in this slice.
string(FIND "${object_after_charmap}" "\n  }\n" variant_find_end)
if(variant_find_end LESS 0)
    message(FATAL_ERROR "FreeType variation selector lookup has moved")
endif()
math(EXPR variant_find_end "${variant_find_end} + 4")
string(SUBSTRING "${object_after_charmap}" ${variant_find_end} -1 object_after_variant)
set(variant_find_indexed [=[
  static FT_CharMap
  find_variant_selector_charmap( FT_Face face )
  {
    FT_CharMap*  maps;
    FT_Int      count;
    FT_Int      i;

    FT_ASSERT( face );
    maps = face->charmaps;
    count = face->num_charmaps;
    if ( !maps )
      return NULL;

    for ( i = 0; i < count; ++i )
    {
      FT_CharMap map = maps[i];

      if ( map->platform_id != TT_PLATFORM_APPLE_UNICODE   ||
           map->encoding_id != TT_APPLE_ID_VARIANT_SELECTOR ||
           FT_Get_CMap_Format( map ) != 14 )
        continue;

#ifdef FT_MAX_CHARMAP_CACHEABLE
      if ( i > FT_MAX_CHARMAP_CACHEABLE )
      {
        FT_ERROR(( "find_variant_selector_charmap: UVS cmap found at index %d\n", i ));
        continue;
      }
#endif
      return maps[i];
    }
    return NULL;
  }
]=])
set(object_source "${object_before_charmap}${unicode_find_single_pass}${variant_find_indexed}${object_after_variant}")
file(CONFIGURE OUTPUT "${ft_generated}/btr_ftobjs.c" CONTENT "${object_source}" @ONLY)
string(REPLACE "#include \"ftobjs.c\"" "#include \"btr_ftobjs.c\"" base_entry "${base_entry}")
set(ft_resource_impl "${ft}/base/ftrfork.c")
set_property(DIRECTORY APPEND PROPERTY CMAKE_CONFIGURE_DEPENDS "${ft_resource_impl}")
file(READ "${ft_resource_impl}" resource_source)
string(FIND "${resource_source}" "  static char*\n  raccess_make_file_name(" resource_name_begin REVERSE)
string(FIND "${resource_source}" "#else   /* !FT_CONFIG_OPTION_GUESSING_EMBEDDED_RFORK */" resource_name_end)
if(resource_name_begin LESS 0 OR resource_name_end LESS_EQUAL resource_name_begin)
    message(FATAL_ERROR "FreeType resource path builder has moved")
endif()
set(resource_name_copy [=[
  static char*
  raccess_make_file_name( FT_Memory    memory,
                          const char  *original_name,
                          const char  *insertion )
  {
    char*        new_name = NULL;
    const size_t original_length = ft_strlen( original_name );
    const size_t insertion_length = ft_strlen( insertion );
    const char*  slash;
    size_t       prefix;
    FT_Error     error;

    /* Every byte, including the terminator, is written below. */
    if ( FT_QALLOC( new_name, original_length + insertion_length + 1 ) )
      return NULL;

    slash = ft_strrchr( original_name, '/' );
    prefix = slash ? (size_t)( slash - original_name + 1 ) : 0;
    FT_MEM_COPY( new_name, original_name, prefix );
    FT_MEM_COPY( new_name + prefix, insertion, insertion_length );
    FT_MEM_COPY( new_name + prefix + insertion_length,
                 original_name + prefix, original_length - prefix + 1 );
    return new_name;
  }


]=])
string(SUBSTRING "${resource_source}" 0 ${resource_name_begin} resource_before_name)
string(SUBSTRING "${resource_source}" ${resource_name_end} -1 resource_after_name)
set(resource_source "${resource_before_name}${resource_name_copy}${resource_after_name}")
# Both Darwin suffix builders copy the complete pathname before returning.
foreach(suffix_length 6 18)
    string(REPLACE "FT_ALLOC( newpath, base_file_len + ${suffix_length} )"
        "FT_QALLOC( newpath, base_file_len + ${suffix_length} )" resource_source "${resource_source}")
endforeach()
file(CONFIGURE OUTPUT "${ft_generated}/btr_ftrfork.c" CONTENT "${resource_source}" @ONLY)
string(REPLACE "#include \"ftrfork.c\"" "#include \"btr_ftrfork.c\"" base_entry "${base_entry}")
file(CONFIGURE OUTPUT "${ft_generated}/ftbase.c" CONTENT "${base_entry}" @ONLY)

add_library(btr_freetype STATIC
    "${ft_generated}/btr_ftsystem.c" "${ft}/base/ftdebug.c" "${ft}/base/ftinit.c"
    freetype_base.c "${ft_base_glyph}" "${ft_stroke_impl}" "${ft}/base/ftbitmap.c"
    "${ft_generated}/truetype.c" "${ft_generated}/sfnt.c" "${ft_generated}/btr_psnames.c"
    "${ft_generated}/autofit.c" "${ft_generated}/pshinter.c" "${ft_generated}/btr_smooth.c" "${ft_mono_raster}")
target_include_directories(btr_freetype SYSTEM PUBLIC "${btr_freetype_SOURCE_DIR}/include")
target_include_directories(btr_freetype PRIVATE "${CMAKE_CURRENT_SOURCE_DIR}" "${ft_generated}" "${ft}/base" "${ft}/sfnt" "${ft}/truetype" "${ft}/autofit" "${ft}/pshinter" "${ft}/smooth" "${ft}/raster" "${ft}/psnames")
target_compile_definitions(btr_freetype PRIVATE FT2_BUILD_LIBRARY "FT_CONFIG_MODULES_H=<freetype_modules.h>")
set_target_properties(btr_freetype PROPERTIES POSITION_INDEPENDENT_CODE ON)

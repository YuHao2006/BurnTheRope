#ifndef TINYXML_PARSING_DATA_INCLUDED
#define TINYXML_PARSING_DATA_INCLUDED

#include "tinyxml.h"

// TinyXML's internal parsing state, shared with the x86 comparison tool.
class TiXmlParsingData
{
public:
	TiXmlParsingData( const char* start, int tabSize, int row, int column )
		: stamp( start ), tabsize( tabSize )
	{
		assert( start );
		cursor.row = row;
		cursor.col = column;
	}

	void Stamp( const char* now, TiXmlEncoding encoding );
	const TiXmlCursor& Cursor() const { return cursor; }

private:
	TiXmlCursor cursor;
	const char* stamp;
	int tabsize;
};

#endif

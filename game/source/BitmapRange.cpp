// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// BitmapRange.cpp - the name is ours. In the exe the function is between those of HUDPause; a file of its own because the compiler
// would otherwise put it into the functions that call it.
#include "GameMemory.h"
#include "BitmapRange.h"

namespace sr
{
// FUNCTION: 0091de90 ?GetRange@BitmapVector@sr@@QBEABUBitmapRange@2@AAU32@@Z
const BitmapRange& BitmapVector::GetRange(BitmapRange& range) const
{
    range.m_begin = 0;
    range.m_end = 0;
    range.m_bitmaps = this;
    range.m_begin = _Myfirst;
    range.m_end = _Mylast;
    return range;
}
}

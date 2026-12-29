// A vector of pictures that can be walked over from the first to the last. The names are ours. HUDPause and HUDBuy have it; the
// other panels take a std::vector with the usual allocator, that is, from another heap.
#pragma once

#include "HeapAllocator.h"
#include <vector>

namespace sr
{
class HUDBitmap;
class BitmapVector;

struct BitmapRange
{
    const BitmapVector* m_bitmaps;                                     // +0x00
    HUDBitmap* const*   m_begin;                                       // +0x04
    HUDBitmap* const*   m_end;                                         // +0x08
};

class BitmapVector : public std::vector<HUDBitmap*, HeapAllocator<HUDBitmap*> >
{
public:
    // Fills it and returns it.
    const BitmapRange& GetRange(BitmapRange& range) const;             // 0x0091de90
};
}

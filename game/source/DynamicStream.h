// A stream in memory that grows when more is written into it.
#pragma once

#include "GameMemory.h"
#include "Stream.h"

extern HeapReference g_ioHeapReference;                                // 0x01268e30  the name says who uses it so far

namespace IO
{
class DynamicStream : public Stream
{
public:
    // Takes over memory that is there already.
    DynamicStream(void* data, int size, int place);
    explicit DynamicStream(unsigned size);
    DynamicStream(const DynamicStream& other);
    virtual ~DynamicStream();

    virtual bool    Reserve(unsigned size);
    virtual Stream* WriteBytes(const void* data, int size);

private:
    enum { kMinCapacity = 0x80 };

    unsigned m_capacity;                                               // +0x1c
    int      m_unknown20;                                              // +0x20  nothing uses it
};
}

// Small functions for blocks of memory of the network library. The names are guesses.

#include "NetMemory.h"

extern "C"
{
__declspec(dllimport) void* __cdecl memmove(void* to, const void* from, unsigned size);
void* __cdecl memset(void* block, int value, unsigned size);
int __cdecl memcmp(const void* first, const void* second, unsigned size);
}

namespace Netlib
{
// Copies a block of memory; the two places may overlap.
// FUNCTION: 00636b70 ?MemoryCopy@Netlib@@YAXPAXPBXI@Z
void MemoryCopy(void* to, const void* from, unsigned size)
{
    memmove(to, from, size);
}

// Fills memory with one value; only passes on the call (memset).
// FUNCTION: 00636b80 ?MemorySet@Netlib@@YAXPAXEI@Z
void MemorySet(void* block, unsigned char value, unsigned size)
{
    memset(block, value, size);
}

// Compares two blocks of n bytes; returns 0 if they are equal.
// FUNCTION: 00636b90 ?MemoryCompare@Netlib@@YAHPBX0I@Z
int MemoryCompare(const void* first, const void* second, unsigned size)
{
    return memcmp(first, second, size);
}

static const unsigned char s_zeros[256] = { 0 };                       // 0x00f33008

// Compares the block with zeros, 256 bytes at a time.
// FUNCTION: 00636c20 ?IsAnyByteSet@Netlib@@YA_NPBXI@Z
bool IsAnyByteSet(const void* block, unsigned size)
{
    const unsigned char* bytes = static_cast<const unsigned char*>(block);
    bool isSet = false;
    while (size > 0 && !isSet)
    {
        unsigned count = size > sizeof(s_zeros) ? sizeof(s_zeros) : size;
        isSet = MemoryCompare(s_zeros, bytes, count) != 0;
        size -= count;
        bytes += count;
    }
    return isSet;
}
}

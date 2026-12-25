// STATUS: MATCH
// DOES: [Core] Compares two blocks of n bytes; returns 0 if they are equal.
#include <string.h>
#pragma intrinsic(memcmp)
// FUNCTION: 00636b90
int Mem_CompareBytesN(const unsigned char* a, const unsigned char* b, unsigned int n)
{
    return memcmp(a, b, n);
}

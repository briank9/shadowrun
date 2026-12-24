// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Core] Compares two memory blocks.
#include <string.h>
#pragma intrinsic(memcmp)
// FUNCTION: 00a4e120
int __cdecl hkMemCmp(const void* a, const void* b, int n) {
    return memcmp(a, b, n);
}

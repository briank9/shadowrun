// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Memory] Copies a number of bytes; just calls memcpy.
#include <string.h>
#pragma intrinsic(memcpy)
// FUNCTION: 0098af00
void Wrap_Memcpy_0098af00(void* dst, const void* src, unsigned n) {
    memcpy(dst, src, n);
}

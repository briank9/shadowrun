// STATUS: MATCH
// DOES: [Core] Fills memory with one value; only passes on the call (memset).
#include <string.h>
// FUNCTION: 00636b80
void __cdecl w_memset(void* p, unsigned char c, size_t n) {
    memset(p, c, n);
}

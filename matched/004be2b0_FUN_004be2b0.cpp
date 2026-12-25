// STATUS: MATCH
// DOES: [Core] Asks the processor to load the memory at an address early.
#include <xmmintrin.h>

// FUNCTION: 004be2b0
void __cdecl FUN_004be2b0(const void* p)
{
    _mm_prefetch((const char*)p, _MM_HINT_T0);
}

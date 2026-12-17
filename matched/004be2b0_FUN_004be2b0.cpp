// STATUS: MATCH
#include <xmmintrin.h>

// FUNCTION: 004be2b0
void __cdecl FUN_004be2b0(const void* p)
{
    _mm_prefetch((const char*)p, _MM_HINT_T0);
}

// STATUS: MATCH
#include <xmmintrin.h>
// FUNCTION: 0047c400
void f(const char* p) { _mm_prefetch(p, _MM_HINT_NTA); }

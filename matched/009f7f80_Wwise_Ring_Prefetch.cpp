// STATUS: 70.7% partial (82/81B; one instruction differs: the last minimum uses a jump and a move, the original a cmovae)
// DOES: [Audio] Prefetches up to 1024 bytes of a ring buffer from the read position, in two parts when the buffer end comes first.
// NOTE: the caller Ring::Go is made up, it only keeps the static function alive.
// COMPILER: 1310
// FLAGS: /O2 /Gy /G7 /arch:SSE
#include <xmmintrin.h>
struct Ring { char* start; char* end; char* cur; unsigned size; void Go(); };
// FUNCTION: 009f7f80
static __declspec(noinline) void Ring_Prefetch(char* p, char* start, char* end, unsigned size) {
    unsigned z = size < 0x400 ? size : 0x400;
    unsigned n = end - p;
    if ((unsigned)(end - p) >= z) n = z;
    for (unsigned i = 0; i < n; i += 32) _mm_prefetch(p + i, _MM_HINT_NTA);
    if (n < z) {
        unsigned q = end - start;
        n = q < z - n ? q : z - n;
        for (unsigned j = 0; j < n; j += 32) _mm_prefetch(p + j, _MM_HINT_NTA);
    }
}
void Ring::Go() { Ring_Prefetch(cur, start, end, size); }

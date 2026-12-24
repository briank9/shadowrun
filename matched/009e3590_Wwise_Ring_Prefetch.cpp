// STATUS: 70.4% partial (81/81B; only registers differ: size and end swapped)
// DOES: [Audio] Prefetches up to 1024 bytes of a ring buffer from the read position, in two parts when the buffer end comes first.
// NOTE: no-code knob: PRI only puts a barrier behind a test; it makes no code of its own. The caller Ring::Go is made up, it only keeps the static function alive.
// COMPILER: 1310
// FLAGS: /O2 /Gy /G7 /arch:SSE
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
#define PRI(x) if ((int)(x) > 0) _ReadWriteBarrier(); else _ReadWriteBarrier();
#include <xmmintrin.h>
#define AkMin(a, b) ((a) < (b) ? (a) : (b))
// FUNCTION: 009e3590
static __declspec(noinline) void Ring_Prefetch(char* p, char* start, char* end, unsigned size) {
    PRI(size) unsigned z = size < 0x400 ? size : 0x400; unsigned n = end - p; n = n < z ? n : z;
    for (unsigned i = 0; i < n; i += 32) _mm_prefetch(p + i, _MM_HINT_NTA);
    if (n < z) {
        unsigned q = end - start; unsigned r = z - n; PRI(z) PRI(q) unsigned m = q; m = m < r ? m : r;
        for (unsigned j = 0; j < m; j += 32) _mm_prefetch(p + j, _MM_HINT_NTA);
    }
}
struct Ring { char* start; char* end; char* cur; unsigned size; void Go(); };
void Ring::Go() { Ring_Prefetch(cur, start, end, size); }

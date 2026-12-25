// STATUS: MATCH (from scratch: rdtsc low word via intrinsic, spilled to a volatile local, stored to this+4)
// DOES: [Core] Stores the lower half of the clock counter of the processor at offset 4.
// FUNCTION: 00609d30
#include <intrin.h>

struct Stamp {
    int pad_0;
    unsigned lo;                                       // +4
    void Take();
};

void Stamp::Take()
{
    volatile unsigned t = (unsigned)__rdtsc();
    lo = t;
}

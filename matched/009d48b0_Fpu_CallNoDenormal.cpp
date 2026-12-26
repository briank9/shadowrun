// STATUS: MATCH
// Wwise::Fpu_CallNoDenormal
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Runs a filter with the processor set to treat extremely small numbers as zero.

#include <xmmintrin.h>

struct Obj {
    int pad[2];
    int (__stdcall *fn)(void*);

    int CallNoDenormal(void* arg);
};

// FUNCTION: 009d48b0
int Obj::CallNoDenormal(void* arg) {
    _mm_setcsr(_mm_getcsr() | 0x8000);
    int res = fn(arg);
    _mm_setcsr(_mm_getcsr() & ~0x8000);
    return res;
}

// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Runs the chosen function of the delay effect, with the processor set to treat extremely small numbers as zero.
// NAME: Wwise::Delay_Execute
#include <xmmintrin.h>
struct S {
    char pad[0x20];
    void (__stdcall *cb)(int, int);
    void fn(int a, int b, int c);
};
// FUNCTION: 009de8e0
void S::fn(int a, int b, int c) {
    _mm_setcsr(_mm_getcsr() | 0x8000);
    cb(a, c);
}

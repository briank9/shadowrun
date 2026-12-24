// STATUS: 23.7% - unneeded volatile removed; CPUID intrinsic spills registers, SSE probe uses MXCSR instead of xorps, real size 181 (TSV 119)
// DOES: [Audio] Checks whether the processor and the operating system can run SSE instructions (CPUID bit plus a test instruction under an exception guard).
// FLAGS: /O2 /Gy /GS- /Oy-
#include <intrin.h>
#include <xmmintrin.h>
#include <excpt.h>

// The instruction test is for SSE (bit 25). The intrinsic reads MXCSR to
// exercise SSE in place of the original xorps under the same exception guard.
// FUNCTION: 0098b1b0
bool Cpu_HasSse() {
    int registers[4];
    __try {
        __cpuid(registers, 0);
        if (registers[0] == 0) return false;
    } __except (1) {
        return false;
    }
    __cpuid(registers, 1);
    if (!(registers[3] & 0x02000000)) return false;
    unsigned code;
    __try {
        unsigned test = _mm_getcsr();
    } __except (code = _exception_code(), 1) {
        if (code == 0xc000001d) return false;
    }
    return true;
}

// STATUS: 19.7% - unneeded volatile removed; CPUID intrinsics differ from handwritten CRT register saves and layout
// DOES: [CRT] C runtime helper: tells whether the processor and Windows support SSE2.
// FLAGS: /O2 /Gy /Oi /Oy-
#include <intrin.h>
#pragma intrinsic(__readeflags, __writeeflags, __cpuid)
extern int osSupportsSse2();

// FUNCTION: 0098a210
int __get_sse2_info() {
    int regs[4];
    volatile int features = 0;
    volatile int version;
    *static_cast<int*>(regs) = 0;
    version = 0;
    unsigned flags = __readeflags();
    __writeeflags(flags ^ 0x200000);
    if (__readeflags() != flags) {
        __writeeflags(flags);
        __cpuid(regs, 0);
        __cpuid(regs, 1);
        features = regs[3];
        version = regs[0];
    }
    return (features & 0x4000000) && osSupportsSse2();
}

// STATUS: MATCH with inline assembly (FPU precision, allowed by the maintainer on 2027-01-01, see docs/INLINE_ASM.md); not in the main count
// DOES: [Time] Puts back the control word of the floating point unit that 00671a60 saved.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
extern unsigned int g_fpuControl;      // 0x193da38, the saved control word
#ifdef PLAIN_CPP // the same guard with the library function, for builds that need not match the exe (docs/INLINE_ASM.md)
#include <float.h>
void FpuEnd() { _controlfp(g_fpuControl, _MCW_PC); }
#else
// FUNCTION: 00671a80
void FpuEnd()
{
    // INLINE ASM: FPU precision
    __asm { fldcw word ptr [g_fpuControl] }
}
#endif

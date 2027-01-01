// STATUS: MATCH with inline assembly (FPU precision, allowed by the maintainer on 2027-01-01, see docs/INLINE_ASM.md); not in the main count
// DOES: [Time] Asks Windows for the speed of the precise clock and keeps it, together with its inverse, for the timers.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceFrequency(__int64*);
extern __int64 g_timerFrequency;       // 0x10fceb0
extern double g_inverseFrequency;      // 0x193da40
// Saves the control word of the floating point unit and sets it to full precision; FpuEnd puts the saved one back.
extern unsigned int g_fpuControl;      // 0x193da38, the saved control word
#ifdef PLAIN_CPP // the same guard with the library function, for builds that need not match the exe (docs/INLINE_ASM.md)
#include <float.h>
__forceinline void FpuBegin() { g_fpuControl = _controlfp(0, 0); _controlfp(_PC_64, _MCW_PC); }
__forceinline void FpuEnd() { _controlfp(g_fpuControl, _MCW_PC); }
#else
__forceinline void FpuBegin()
{
    // INLINE ASM: FPU precision
    __asm { fstcw word ptr [g_fpuControl] }
    unsigned short cw = (unsigned short)(g_fpuControl | 0x300);
    // INLINE ASM: FPU precision
    __asm { fldcw word ptr [cw] }
}
__forceinline void FpuEnd()
{
    // INLINE ASM: FPU precision
    __asm { fldcw word ptr [g_fpuControl] }
}
#endif

// FUNCTION: 00671ab0
void Timer_QueryFrequency()
{
    FpuBegin();
    __int64 frequency = 0;
    QueryPerformanceFrequency(&frequency);
    g_timerFrequency = frequency;
    g_inverseFrequency = 1.0 / (double)frequency;
    FpuEnd();
}

// STATUS: MATCH with inline assembly (FPU precision, allowed by the maintainer on 2027-01-01, see docs/INLINE_ASM.md); not in the main count
// DOES: [Time] Reads the precise clock of Windows with the floating point unit set to full precision, and puts the old setting back.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(__int64*);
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
__forceinline __int64 ReadCounter() { __int64 t; QueryPerformanceCounter(&t); return t; }

// FUNCTION: 00671b90
__int64 w_QueryPerformanceCounter()
{
    FpuBegin();
    __int64 t = ReadCounter();
    FpuEnd();
    return t;
}

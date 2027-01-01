// STATUS: MATCH with inline assembly (FPU precision, allowed by the maintainer on 2027-01-01, see docs/INLINE_ASM.md); not in the main count
// DOES: [Time] Takes back one pause of a clock. With the last one it runs again, adds the time to its offset and tells the clocks that depend on it.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(__int64*);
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
__forceinline __int64 ReadCounter() { __int64 t; QueryPerformanceCounter(&t); return t; }
__forceinline __int64 Ticks() { FpuBegin(); __int64 t = ReadCounter(); FpuEnd(); return t; }        // 00671b90
__forceinline double Seconds(const __int64& t) { FpuBegin(); double s = (double)t * g_inverseFrequency; FpuEnd(); return s; }        // 00671bd0

struct Node {
    char pad[0xc];
    Node* next;
    void StopNode(double* t);
};
struct Timer {
    char pad[0x10];
    Node* head;
    int count;
    double accum;
    void Timer_AccumulateAndTick();
};

// FUNCTION: 00671dc0
void Timer::Timer_AccumulateAndTick()
{
    if (--count == 0) {
        FpuBegin();
        double t = Seconds(Ticks());
        accum += t;
        for (Node* n = head; n; n = n->next)
            n->StopNode(&t);
        FpuEnd();
    }
}

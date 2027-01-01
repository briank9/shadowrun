// STATUS: MATCH with inline assembly (FPU precision, allowed by the maintainer on 2027-01-01, see docs/INLINE_ASM.md); not in the main count
// DOES: [Time] Start-up: makes the two global clocks of the game, the running one and the one that moves on by frames.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#include <new>
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
extern void* g_heap;
extern __int64 g_timerFreq;           // 0x10fceb0
extern double g_invTimerFreq;         // 0x193da40
void Timer_QueryFrequency();          // 0x671ab0

namespace Generic {
struct Clock {
    virtual void v0();
    virtual void Start();
    Clock* parent;                    // +8
    Clock* next;                      // +0xc
    Clock* child;                     // +0x10
    int active;                       // +0x14
    double t0;                        // +0x18
    double t1;                        // +0x20
    Clock(Clock* p) : parent(p), child(0), active(1) {
        if (p) { next = p->child; p->child = this; }
        t0 = 0; t1 = 0;
    }
    static void* operator new(unsigned int size) {
        void* p = Mem_AllocWithTlsHeap(size, g_heap);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p);
};
struct FrameClock : Clock {
    double a, b, scale, c, rate, step;  // +0x28..+0x50
    FrameClock(Clock* p, float r, float s) : Clock(p) {
        a = 0; b = 0; scale = 1.0; c = 0; rate = r; step = s;
    }
    virtual void v0();
};
}

extern Generic::Clock* g_clock;        // 0x126dee8
extern Generic::FrameClock* g_frameClock;  // 0x126deec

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

// FUNCTION: 00671c50
void Clock_InitGlobals(float rate, float step)
{
    FpuBegin();
    if (g_timerFreq == -1) Timer_QueryFrequency();
    g_invTimerFreq = 1.0 / (double)g_timerFreq;
    g_clock = new Generic::Clock(0);
    g_clock->Start();
    g_frameClock = new Generic::FrameClock(g_clock, rate, step);
    FpuEnd();
}

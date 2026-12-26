// STATUS: MATCH
// COMPILER: 1310
// FILLER: highWater is volatile and _ReadWriteBarrier() is a no-code knob: they keep the reloads of allocPtr and highWater.
// FLAGS: /O2 /Gy
// DOES: [Audio] Finishes writing an order into the command buffer of the sound thread: moves the write mark on, rounded up to 4 bytes, and lets go of the two locks.
// NAME: Wwise::CommandBuffer_FinishWrite
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct CRITICAL_SECTION { int pad[6]; };
extern "C" {
    __declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION*);
    __declspec(dllimport) void __stdcall LeaveCriticalSection(CRITICAL_SECTION*);
}
struct Buf {
    int f0;
    unsigned allocPtr;
    unsigned basePtr;
    volatile unsigned highWater;
    int f10;
    CRITICAL_SECTION cs1;
    CRITICAL_SECTION cs2;
    // FUNCTION: 00992850
    void Advance(unsigned ptr, unsigned size);
};
void Buf::Advance(unsigned ptr, unsigned size) {
    unsigned old = *(unsigned*)&allocPtr;
    EnterCriticalSection(&cs1);
    *(unsigned*)&allocPtr = ((size + 3u) & ~3u) + ptr;
    if (ptr == basePtr) {
        if (old != ptr) {
            *(unsigned*)&highWater = old;
        }
    } else {
        _ReadWriteBarrier(); if (allocPtr > highWater) { _ReadWriteBarrier(); highWater = allocPtr + 4; } // FILLER: see the header
    }
    LeaveCriticalSection(&cs1);
    LeaveCriticalSection(&cs2);
}

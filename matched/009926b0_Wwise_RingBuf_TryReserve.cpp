// STATUS: 56.2% cl 13.10 volatile writePtr branch layout
// COMPILER: 1310
// FLAGS: /O2 /Gy
struct CRITICAL_SECTION { int pad[6]; };
extern "C" {
    __declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION*);
    __declspec(dllimport) void __stdcall LeaveCriticalSection(CRITICAL_SECTION*);
}
struct RingBuf {
    unsigned readPtr;
    volatile unsigned writePtr;
    unsigned base;
    unsigned highWater;
    unsigned end;
    char pad_14[0x18];
    CRITICAL_SECTION cs;
    // FUNCTION: 009926b0
    unsigned TryReserve(int size);
};
unsigned RingBuf::TryReserve(int size) {
    unsigned aligned = (size + 4) & ~3u;
    EnterCriticalSection(&cs);
    unsigned r = readPtr;
    if (writePtr < r) {
        if ((int)(r - writePtr) >= (int)aligned) {
            return writePtr;
        }
    } else if ((int)(end - writePtr) >= (int)aligned) {
        return writePtr;
    } else if ((r == writePtr || r != highWater) && (int)aligned <= (int)(r - base)) {
        return base;
    }
    LeaveCriticalSection(&cs);
    return 0;
}

// STATUS: MATCH
// DOES: [Audio] Finds room for a block of the given size in a ring buffer and returns the write position, or 0 when there is no room.
// FUNCTION: 009926b0
// COMPILER: 1310
// FLAGS: /O2 /Gy
struct CS { int pad[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CS* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CS* cs);
struct Lock { CS* m; __forceinline Lock(CS* c) : m(c) { EnterCriticalSection(m); } __forceinline ~Lock() { LeaveCriticalSection(m); } };
struct CAkLock { CS cs; __forceinline void L() { EnterCriticalSection(&cs); } __forceinline void U() { LeaveCriticalSection(&cs); } };
struct RingBuf { volatile unsigned readPtr; volatile unsigned writePtr; volatile unsigned base; volatile unsigned highWater; volatile unsigned end; char pad_14[0x18]; CS cs; unsigned TryReserve(int size); };
unsigned RingBuf::TryReserve(int size) {
    int a = (size + 4) & ~3;
    EnterCriticalSection(&cs);
    unsigned r = readPtr;
    if (r > writePtr) {
        if (a <= (int)(r - writePtr)) return writePtr;
    } else if (a <= (int)(end - writePtr)) return writePtr; else if ((r == writePtr || r != highWater) && a <= (int)(r - base)) return base;
    LeaveCriticalSection(&cs);
    return 0;
}

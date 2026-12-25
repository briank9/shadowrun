// STATUS: MATCH
// DOES: [Core] Enters the critical section at offset 8 of the object, leaves the critical section at offset 8 of the object and returns whether the 32-bit value at offset 0x88 of the object is zero.
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);

struct Queue {
    char pad_0[0x8];
    char cs[0x18];          // CRITICAL_SECTION at +0x8
    char pad_1[0x88 - 0x20];
    int count;              // +0x88
    bool IsEmptyLocked();
};

// FUNCTION: 007cd950
bool Queue::IsEmptyLocked() {
    EnterCriticalSection(cs);
    bool empty = count == 0;
    LeaveCriticalSection(cs);
    return empty;
}

// STATUS: MATCH
// DOES: [Core] Returns whether a queue is empty; looks under its lock.
// NAME: LockedQueue_IsEmpty_0093a6b0
// FUNCTION: 0093a6b0
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);
struct Queue {
    int pad0, pad4;
    int count;
    int cs[6];
    bool IsEmpty();
};
bool Queue::IsEmpty() {
    EnterCriticalSection(cs);
    bool empty = (count == 0);
    LeaveCriticalSection(cs);
    return empty;
}

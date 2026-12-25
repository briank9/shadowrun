// STATUS: MATCH
// DOES: [Core] Counts down how often the critical section at the start of the object is held (offset 0x18) and leaves it.
// FUNCTION: 00453300
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);
struct CritSec {
    char pad_0[0x18];
    long refs;
    long __thiscall LeaveAndDecrement(void);
};

long CritSec::LeaveAndDecrement(void) {
    long r = InterlockedDecrement(&refs);
    LeaveCriticalSection(this);
    return r;
}

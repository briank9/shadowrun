// STATUS: MATCH
// DOES: [Core] Counts one reader less of a lock.
// NAME: MultiReadLock_LeaveRead
// FUNCTION: 00bbb600
extern "C" __declspec(dllimport) long __stdcall InterlockedExchangeAdd(long volatile* addend, long value);

struct Counted {
    char pad_0[0x20];
    long count;
    void w_InterlockedExchangeAdd();
};

void Counted::w_InterlockedExchangeAdd() {
    InterlockedExchangeAdd(&count, -1);
}

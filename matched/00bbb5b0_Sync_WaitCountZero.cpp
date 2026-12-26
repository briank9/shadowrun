// STATUS: MATCH
// DOES: [Core] Counts one more reader of a lock and waits while somebody writes.
// NAME: MultiReadLock_WaitForWriter
extern "C" __declspec(dllimport) long __stdcall InterlockedExchangeAdd(long* addend, long value);
extern "C" __declspec(dllimport) unsigned long __stdcall WaitForSingleObject(void* event, unsigned long timeout);

struct Sync {
    int pad_0[0x1c / 4];
    void* event;
    long count;
    void WaitCountZero();
};

// FUNCTION: 00bbb5b0
void Sync::WaitCountZero()
{
    InterlockedExchangeAdd(&count, 1);
    long active = *(volatile long*)&count;
    while (active & 0xff0000) {
        InterlockedExchangeAdd(&count, 0x100);
        WaitForSingleObject(event, -1);
        InterlockedExchangeAdd(&count, -0x100);
        active = count;
    }
}

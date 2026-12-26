// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
// DOES: [Audio] Counts up the value at +0x10 of the object in a thread-safe way; if the new count equals 1, sets the signal the value at +0x08; used by Sound_SetStateBits.
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long*);
extern "C" __declspec(dllimport) int __stdcall SetEvent(void*);
struct S {
    char pad[0x8];
    void* hEvent;
    int f_c;
    long refCount;
    void Event_SignalOnFirstRef();
};
// FUNCTION: 009dada0
void S::Event_SignalOnFirstRef() { if (InterlockedIncrement(&refCount) == 1) SetEvent(hEvent); }

// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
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

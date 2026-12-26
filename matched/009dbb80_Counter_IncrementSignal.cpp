// STATUS: MATCH
// Wwise::Counter_IncrementSignal
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Counts one task more for the reading thread and wakes it for the first one.
// NAME: Wwise::DeviceThread_NotifyTask

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
extern "C" __declspec(dllimport) int __stdcall SetEvent(void*);

struct Counter {
    int pad0[3];
    void* hEvent;
    int pad1;
    int count;
    bool flag;
    unsigned char pad2[0x28 - 0x19];
    unsigned char cs[24];

    void IncrementSignal();
};

// FUNCTION: 009dbb80
void Counter::IncrementSignal() {
    EnterCriticalSection(cs);
    if (++count == 1 && !flag) {
        SetEvent(hEvent);
    }
    LeaveCriticalSection(cs);
}

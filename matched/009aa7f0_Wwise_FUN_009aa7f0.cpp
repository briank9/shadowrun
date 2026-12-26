// STATUS: MATCH (built with VS .NET 2003: COMPILER 1310)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Enters a sound object into the table of all sounds, under the lock.
// NAME: Wwise::Node_AddToIndex_009aa7f0
extern char* g_9aa7f0;
__declspec(dllimport) void __stdcall Lock9aa7f0(void* p);
__declspec(dllimport) void __stdcall Unlock9aa7f0(void* p);
struct Item9aa7f0 {
    char p0[8];
    Item9aa7f0* next;
    unsigned key;
    void Add();
};

// FUNCTION: 009aa7f0
void Item9aa7f0::Add() {
    char* h = g_9aa7f0 + 4;
    Lock9aa7f0(h);
    unsigned idx = key % 31;
    next = *(Item9aa7f0**)(h + 0x18 + 4 * idx);
    *(Item9aa7f0**)(h + 0x18 + 4 * idx) = this;
    ++*(int*)(h + 0x94);
    Unlock9aa7f0(h);
}

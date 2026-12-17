// STATUS: 86.7% original divides by 31 with div (mov ecx,0x1f; div ecx); our /O2 build uses the mul-shift form
// FLAGS: /O2 /Gy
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

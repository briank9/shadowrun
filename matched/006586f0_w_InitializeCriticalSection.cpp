// STATUS: MATCH
extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(void* cs);

struct WCs {
    char pad_0[0x30];
    void* f30;
    int pad_34;
    int f38;
    int f3c;
    WCs* Init();
};

// FUNCTION: 006586f0
WCs* WCs::Init() {
    f38 = 0;
    f3c = (int)0x80000000;
    InitializeCriticalSection(this);
    f30 = 0;
    return this;
}

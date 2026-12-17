// STATUS: MATCH (gen_clusters: F01)
// one-line member wrapper: EnterCriticalSection(&member at +0x4c).
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* p);
struct X {
    char pad_0[0x4c];
    int cs[6];                                         // +0x4c
    void Lock();
};

// FUNCTION: 009dab20
void X::Lock() { EnterCriticalSection(&cs); }

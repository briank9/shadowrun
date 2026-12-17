// STATUS: MATCH (gen_clusters: F01)
// one-line member wrapper: EnterCriticalSection(&member at +0x4).
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* p);
struct X {
    char pad_0[0x4];
    int cs[6];                                         // +0x4
    void Lock();
};

// FUNCTION: 009e0ab0
void X::Lock() { EnterCriticalSection(&cs); }

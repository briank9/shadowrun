// STATUS: MATCH (gen_clusters: F01)
// one-line member wrapper: LeaveCriticalSection(&member at +0x4).
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* p);
struct X {
    char pad_0[0x4];
    int cs[6];                                         // +0x4
    void Unlock();
};

// FUNCTION: 009e0ac0
void X::Unlock() { LeaveCriticalSection(&cs); }

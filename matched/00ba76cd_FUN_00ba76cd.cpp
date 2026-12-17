// STATUS: MATCH (gen_clusters: F01)
// FLAGS: /O1 /Gy
// one-line member wrapper: InterlockedIncrement(&member at +0xc).
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
struct X {
    char pad_0[0xc];
    long cs;                                         // +0xc
    long AddRef();
};

// FUNCTION: 00ba76cd
long X::AddRef() { return InterlockedIncrement(&cs); }

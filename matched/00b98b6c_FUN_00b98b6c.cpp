// STATUS: MATCH (gen_clusters: F01)
// FLAGS: /O1 /Gy
// one-line member wrapper: InterlockedIncrement(&member at +0x8).
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
struct X {
    char pad_0[0x8];
    long cs;                                         // +0x8
    long AddRef();
};

// FUNCTION: 00b98b6c
long X::AddRef() { return InterlockedIncrement(&cs); }

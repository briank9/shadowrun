// STATUS: MATCH (gen_clusters: F01)
// FLAGS: /O1 /Gy
// one-line member wrapper: InterlockedDecrement(&member at +0xc).
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
struct X {
    char pad_0[0xc];
    long cs;                                         // +0xc
    long Release();
};

// FUNCTION: 00ba76d8
long X::Release() { return InterlockedDecrement(&cs); }

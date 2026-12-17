// STATUS: MATCH (gen_clusters: F01)
// FLAGS: /O1 /Gy
// one-line member wrapper: DeleteCriticalSection(&member at +0x200).
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void* p);
struct X {
    char pad_0[0x200];
    int cs[6];                                         // +0x200
    void Term();
};

// FUNCTION: 00b74d6b
void X::Term() { DeleteCriticalSection(&cs); }

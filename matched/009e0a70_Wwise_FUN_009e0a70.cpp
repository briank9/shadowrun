// STATUS: MATCH (gen_clusters: F01)
// DOES: [Audio] Destroys the lock at +0x04 of the object.
// NAME: Wwise_Obj_Destroy_009e0a70
// one-line member wrapper: DeleteCriticalSection(&member at +0x4).
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void* p);
struct X {
    char pad_0[0x4];
    int cs[6];                                         // +0x4
    void Term();
};

// FUNCTION: 009e0a70
void X::Term() { DeleteCriticalSection(&cs); }

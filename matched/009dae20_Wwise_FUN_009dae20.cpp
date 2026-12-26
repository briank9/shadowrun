// STATUS: MATCH (gen_clusters: F01)
// DOES: [Audio] Takes the lock at +0x28 of the object.
// NAME: Wwise_Locked_Update_009dae20
// one-line member wrapper: EnterCriticalSection(&member at +0x28).
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* p);
struct X {
    char pad_0[0x28];
    int cs[6];                                         // +0x28
    void Lock();
};

// FUNCTION: 009dae20
void X::Lock() { EnterCriticalSection(&cs); }

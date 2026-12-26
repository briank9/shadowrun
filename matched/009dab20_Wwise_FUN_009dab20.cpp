// STATUS: MATCH (gen_clusters: F01)
// DOES: [Audio] Takes the lock at +0x4c of the object.
// NAME: Wwise_Locked_Update_009dab20
// one-line member wrapper: EnterCriticalSection(&member at +0x4c).
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* p);
struct X {
    char pad_0[0x4c];
    int cs[6];                                         // +0x4c
    void Lock();
};

// FUNCTION: 009dab20
void X::Lock() { EnterCriticalSection(&cs); }

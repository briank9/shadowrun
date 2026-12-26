// STATUS: MATCH (gen_clusters: F01)
// DOES: [Audio] Takes the lock at +0x130 of the object.
// NAME: Wwise_Locked_Update_009bbf10
// one-line member wrapper: EnterCriticalSection(&member at +0x130).
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* p);
struct X {
    char pad_0[0x130];
    int cs[6];                                         // +0x130
    void Lock();
};

// FUNCTION: 009bbf10
void X::Lock() { EnterCriticalSection(&cs); }

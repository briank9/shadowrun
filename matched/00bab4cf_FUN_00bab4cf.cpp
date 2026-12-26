// STATUS: MATCH (gen_clusters: F01)
// FLAGS: /O1 /Gy
// DOES: [Image] Takes the lock at +0x64 of the object.
// NAME: Locked_Update
// one-line member wrapper: EnterCriticalSection(&member at +0x64).
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* p);
struct X {
    char pad_0[0x64];
    int cs[6];                                         // +0x64
    void Lock();
};

// FUNCTION: 00bab4cf
void X::Lock() { EnterCriticalSection(&cs); }

// STATUS: MATCH (gen_clusters: F01)
// DOES: [Audio] Takes the lock at +0x04 of the object; virtual function 05 in the vtable 00f65fa4 (reverb settings) and 8 more classes.
// NAME: Wwise_Locked_Update_009e0ab0
// one-line member wrapper: EnterCriticalSection(&member at +0x4).
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* p);
struct X {
    char pad_0[0x4];
    int cs[6];                                         // +0x4
    void Lock();
};

// FUNCTION: 009e0ab0
void X::Lock() { EnterCriticalSection(&cs); }

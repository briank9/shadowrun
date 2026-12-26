// STATUS: MATCH (gen_clusters: F01)
// FLAGS: /O1 /Gy
// DOES: [UI] Destroys the lock at +0x200 of the object.
// NAME: Xui_Obj_Destroy_00b74d6b
// one-line member wrapper: DeleteCriticalSection(&member at +0x200).
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void* p);
struct X {
    char pad_0[0x200];
    int cs[6];                                         // +0x200
    void Term();
};

// FUNCTION: 00b74d6b
void X::Term() { DeleteCriticalSection(&cs); }

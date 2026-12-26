// STATUS: MATCH (gen_clusters: F01)
// FLAGS: /O1 /Gy
// DOES: [UI] Counts down the value at +0x0c of the object in a thread-safe way and returns the new count.
// NAME: Xui_Value_Advance_00ba76d8
// one-line member wrapper: InterlockedDecrement(&member at +0xc).
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
struct X {
    char pad_0[0xc];
    long cs;                                         // +0xc
    long Release();
};

// FUNCTION: 00ba76d8
long X::Release() { return InterlockedDecrement(&cs); }

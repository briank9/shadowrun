// STATUS: MATCH (gen_clusters: F01)
// FLAGS: /O1 /Gy
// DOES: [Image] Releases the lock at +0x64 of the object.
// one-line member wrapper: LeaveCriticalSection(&member at +0x64).
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* p);
struct X {
    char pad_0[0x64];
    int cs[6];                                         // +0x64
    void Unlock();
};

// FUNCTION: 00bab4da
void X::Unlock() { LeaveCriticalSection(&cs); }

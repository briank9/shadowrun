// STATUS: MATCH (gen_clusters: F01)
// DOES: [Audio] Releases the lock at +0x4c of the object.
// one-line member wrapper: LeaveCriticalSection(&member at +0x4c).
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* p);
struct X {
    char pad_0[0x4c];
    int cs[6];                                         // +0x4c
    void Unlock();
};

// FUNCTION: 009dab30
void X::Unlock() { LeaveCriticalSection(&cs); }

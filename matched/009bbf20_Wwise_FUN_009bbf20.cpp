// STATUS: MATCH (gen_clusters: F01)
// DOES: [Audio] Releases the lock at +0x130 of the object.
// one-line member wrapper: LeaveCriticalSection(&member at +0x130).
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* p);
struct X {
    char pad_0[0x130];
    int cs[6];                                         // +0x130
    void Unlock();
};

// FUNCTION: 009bbf20
void X::Unlock() { LeaveCriticalSection(&cs); }

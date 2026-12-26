// STATUS: MATCH (gen_clusters: F01)
// DOES: [Audio] Releases the lock at +0x28 of the object.
// one-line member wrapper: LeaveCriticalSection(&member at +0x28).
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* p);
struct X {
    char pad_0[0x28];
    int cs[6];                                         // +0x28
    void Unlock();
};

// FUNCTION: 009dae30
void X::Unlock() { LeaveCriticalSection(&cs); }

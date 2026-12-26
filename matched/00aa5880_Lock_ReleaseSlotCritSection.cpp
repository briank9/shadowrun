// STATUS: MATCH
// DOES: [Physics] Marks an entry as free and leaves its critical section.
// NAME: hkMultiThreadLock_Leave
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);

struct Inner {
    char pad_0[0xc];
    char cs[0x1c];
    int a;
    int b;
};

struct Slot {
    char pad_0[0xa4];
    Inner* inner;
    void Release(int unused);
};

// FUNCTION: 00aa5880
void Slot::Release(int unused) {
    Inner* p = inner;
    if (p == 0) return;
    p->a = -1;
    p->b = -1;
    LeaveCriticalSection(p->cs);
}

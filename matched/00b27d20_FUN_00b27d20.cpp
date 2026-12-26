// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Memory] Constructor of a working buffer of 16-byte entries in the stack memory of the thread.
// NAME: HkStackBuffer_ctor16_00b27d20
extern "C" __declspec(dllimport) void* __stdcall Hk_GetTlsStack(void* tls);
extern void* g_hkTlsIndex;

struct HkStackArea {
    char pad[0x1c];
    char* cur;        // +0x20
    char pad2[0x8];
    char* end;        // +0x2c
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual char* Slow(int size);   // slot 5 (+0x14)
};

struct StackRes {
    char* ptr;
    StackRes* Alloc(int n, int unused);
};

// FUNCTION: 00b27d20
StackRes* StackRes::Alloc(int n, int unused) {
    HkStackArea* a = (HkStackArea*)Hk_GetTlsStack(g_hkTlsIndex);
    int sz = ((n + 1) << 4) & -16;
    char* c = a->cur;
    char* e = c + sz;
    if (e <= a->end) {
        a->cur = e;
        ptr = c;
    } else {
        ptr = a->Slow(sz);
    }
    return this;
}

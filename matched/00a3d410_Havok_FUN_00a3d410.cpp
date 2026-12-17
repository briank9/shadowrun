// STATUS: 98.6% Havok TLS stack alloc: only the lea base/index order of edi=edx+ecx differs (tried ref/int/cast variants, all 98.6)
extern unsigned g_tlsIndex;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned);

struct TlsStack {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void* Slow(unsigned size);
    char p1[0x20 - 4];
    char* cur;
    char p2[0x2c - 0x24];
    char* limit;
};
struct Ptr {
    void* p;
    Ptr* Init(int n, int tag);
};

// FUNCTION: 00a3d410
Ptr* Ptr::Init(int n, int tag)
{
    TlsStack* s = (TlsStack*)TlsGetValue(g_tlsIndex);
    char* c = s->cur;
    unsigned sz = (4 * n + 16) & ~15u;
    char* e = c + sz;
    if (e <= s->limit) {
        s->cur = e;
        p = c;
    } else {
        p = s->Slow(sz);
    }
    return this;
}

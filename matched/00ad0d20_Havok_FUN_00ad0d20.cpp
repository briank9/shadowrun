// STATUS: MATCH (compute sz before loading s->cur (lea base/index order))
// DOES: [Memory] Takes stack memory for the given number of entries of 4 bytes from the Havok thread memory and keeps its address at +0x00 of the object; when the stack is full, the slow way through a virtual function is used.
// NAME: HkStackBlock_ctor4_00ad0d20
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

// FUNCTION: 00ad0d20
Ptr* Ptr::Init(int n, int tag)
{
    TlsStack* s = (TlsStack*)TlsGetValue(g_tlsIndex);
    unsigned sz = (4 * n + 16) & ~15u;
    char* c = s->cur;
    char* e = c + sz;
    if (e <= s->limit) {
        s->cur = e;
        p = c;
    } else {
        p = s->Slow(sz);
    }
    return this;
}

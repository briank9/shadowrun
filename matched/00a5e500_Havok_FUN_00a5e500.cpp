// STATUS: MATCH
// DOES: [Memory] Takes room for a number of entries from the quick stack memory of the thread, or from the slower way when the stack is full.
// NAME: hkThreadMemory_AllocStack_00a5e500
// bump allocator: size=(n+1)*16 rounded; fast path bumps cur and returns old cur, else virtual Slow(size)
extern int g_195b754;
__declspec(dllimport) void* __stdcall TlsGet_a5e500(int id);
struct Pool {
    char pad_0[0x1c];
    unsigned cur;      // +0x20
    char pad_24[8];
    unsigned end;     // +0x2c
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void* Slow(unsigned size);   // slot 5 (+0x14)
};
// FUNCTION: 00a5e500
void* Alloc_a5e500(unsigned n) {
    Pool* p = (Pool*)TlsGet_a5e500(g_195b754);
    unsigned size = ((n + 1) << 4) & 0xfffffff0u;
    unsigned cur = p->cur;
    unsigned next = cur + size;
    if (next <= p->end) {
        p->cur = next;
        return (void*)cur;
    }
    return p->Slow(size);
}

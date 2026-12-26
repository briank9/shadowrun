// STATUS: MATCH
// DOES: [Memory] Takes room for a number of entries from the quick stack memory of the thread, or from the slower way when the stack is full.
// NAME: hkThreadMemory_AllocStack_00a84390
extern void* g_mgr;
extern "C" __declspec(dllimport) void* __stdcall Imp_GetMgr(void*);
struct Pool {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void* Slow(unsigned size);
    char pad_4[0x20 - 4];
    char* f20;
    char pad_24[0x2c - 0x24];
    char* f2c;
};

// FUNCTION: 00a84390
void* FUN_00a84390(unsigned n) {
    Pool* p = (Pool*)Imp_GetMgr(g_mgr);
    unsigned sz = ((n + 1) << 4) & ~0xfu;
    char* r = p->f20;
    char* nx = r + sz;
    if ((unsigned)nx <= (unsigned)p->f2c) {
        p->f20 = nx;
        return r;
    }
    return p->Slow(sz);
}

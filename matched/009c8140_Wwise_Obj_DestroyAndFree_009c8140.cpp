// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009c8140
// STATUS: MATCH

extern long g_poolId;
int __cdecl Free(long poolId, void* p);

struct Obj {
    virtual ~Obj();
    void Term();
};

void __cdecl Wwise_Obj_DestroyAndFree_009c8140(Obj* p) {
    p->Term();
    delete p;
    Free(g_poolId, p);
}

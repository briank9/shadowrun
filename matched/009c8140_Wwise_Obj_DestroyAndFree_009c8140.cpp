// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009c8140
// STATUS: MATCH
// DOES: [Audio] Ends the output of a bus, destroys it and frees its memory.
// NAME: Wwise::LEngine_DestroyBus

extern long g_poolId;
int __cdecl Free(long poolId, void* p);

struct Obj {
    virtual ~Obj();
    void Term_009ceb60();
};

void __cdecl Wwise_Obj_DestroyAndFree_009c8140(Obj* p) {
    p->Term_009ceb60();
    delete p;
    Free(g_poolId, p);
}

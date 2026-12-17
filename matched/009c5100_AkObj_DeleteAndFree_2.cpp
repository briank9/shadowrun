// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
extern long g_poolId;
int __cdecl AkFree(long pool, void* p);
struct S {
    virtual void vf0(int flags);
    void AkObj_DeleteAndFree_2();
};
// FUNCTION: 009c5100
void S::AkObj_DeleteAndFree_2() { S* p = this; if (p) p->vf0(1); AkFree(g_poolId, p); }

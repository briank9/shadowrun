// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
// DOES: [Audio] If the object is not zero, calls virtual function 00 of the object with 1; then gives the object back to its sound memory pool; virtual function 01 in the vtable 00f64cd4.
extern long g_poolId;
int __cdecl AkFree(long pool, void* p);
struct S {
    virtual void vf0(int flags);
    void AkObj_DeleteAndFree_2();
};
// FUNCTION: 009c5100
void S::AkObj_DeleteAndFree_2() { S* p = this; if (p) p->vf0(1); AkFree(g_poolId, p); }

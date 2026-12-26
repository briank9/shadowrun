// STATUS: MATCH (automatch: template vcallarg)
// DOES: [Physics] Destroys the argument without freeing its memory: calls its virtual function 00 with 0.
// NAME: Havok_Obj_DestroyInPlace_00ab19d0
struct S {
    virtual void v00(int);
};

// FUNCTION: 00ab19d0
void Havok_FUN_00ab19d0(S* p)
{
    p->v00(0);
}

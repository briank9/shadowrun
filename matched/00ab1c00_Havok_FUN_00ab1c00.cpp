// STATUS: MATCH (automatch: template vcallarg)
// DOES: [Physics] Destroys the argument without freeing its memory: calls its virtual function 00 with 0.
// NAME: Havok_Obj_DestroyInPlace_00ab1c00
struct S {
    virtual void v00(int);
};

// FUNCTION: 00ab1c00
void Havok_FUN_00ab1c00(S* p)
{
    p->v00(0);
}

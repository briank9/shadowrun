// STATUS: MATCH (automatch: template vcallarg)
// DOES: [Physics] Destroys the argument without freeing its memory: calls its virtual function 00 with 0; its address is used by Havok_RegisterEntityClass.
// NAME: Havok_Obj_DestroyInPlace_00ac21c0
struct S {
    virtual void v00(int);
};

// FUNCTION: 00ac21c0
void Havok_FUN_00ac21c0(S* p)
{
    p->v00(0);
}

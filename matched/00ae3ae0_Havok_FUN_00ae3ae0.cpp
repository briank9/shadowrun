// STATUS: MATCH (automatch: template vcallarg)
// DOES: [Physics] Destroys the argument without freeing its memory: calls its virtual function 00 with 0.
// NAME: Havok_Obj_DestroyInPlace_00ae3ae0
struct S {
    virtual void v00(int);
};

// FUNCTION: 00ae3ae0
void Havok_FUN_00ae3ae0(S* p)
{
    p->v00(0);
}

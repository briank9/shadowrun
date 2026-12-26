// STATUS: MATCH (automatch: template vcallarg)
// DOES: [Physics] Destroys the argument without freeing its memory: calls its virtual function 00 with 0.
// NAME: Havok_Obj_DestroyInPlace_00ae2890
struct S {
    virtual void v00(int);
};

// FUNCTION: 00ae2890
void Havok_FUN_00ae2890(S* p)
{
    p->v00(0);
}

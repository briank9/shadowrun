// STATUS: MATCH (automatch: template vcallarg)
// DOES: [Physics] Destroys the argument without freeing its memory: calls its virtual function 00 with 0.
// NAME: Havok_Obj_DestroyInPlace_00a597b0
struct S {
    virtual void v00(int);
};

// FUNCTION: 00a597b0
void Havok_FUN_00a597b0(S* p)
{
    p->v00(0);
}

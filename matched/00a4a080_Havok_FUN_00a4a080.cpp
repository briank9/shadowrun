// STATUS: MATCH (automatch: template vcallarg)
// DOES: [Core] Destroys the argument without freeing its memory: calls its virtual function 00 with 0.
// NAME: Havok_Obj_DestroyInPlace_00a4a080
struct S {
    virtual void v00(int);
};

// FUNCTION: 00a4a080
void Havok_FUN_00a4a080(S* p)
{
    p->v00(0);
}

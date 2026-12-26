// STATUS: MATCH (automatch: template vcallarg)
// DOES: [Animation] Destroys the argument without freeing its memory: calls its virtual function 00 with 0.
// NAME: Obj_DestroyInPlace
struct S {
    virtual void v00(int);
};

// FUNCTION: 00a3c0c0
void FUN_00a3c0c0(S* p)
{
    p->v00(0);
}

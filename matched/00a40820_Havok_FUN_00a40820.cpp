// STATUS: MATCH (automatch: template vcallarg)
// DOES: [Animation] Destroys the argument without freeing its memory: calls its virtual function 00 with 0.
// NAME: Havok_Obj_DestroyInPlace_00a40820
struct S {
    virtual void v00(int);
};

// FUNCTION: 00a40820
void Havok_FUN_00a40820(S* p)
{
    p->v00(0);
}

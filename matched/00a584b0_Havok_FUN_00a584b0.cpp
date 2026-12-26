// STATUS: MATCH (automatch: template vcallarg)
// DOES: [Physics] Destroys the argument without freeing its memory: calls its virtual function 00 with 0; its address is used by Havok_RegisterStorageMeshType.
// NAME: Havok_Obj_DestroyInPlace_00a584b0
struct S {
    virtual void v00(int);
};

// FUNCTION: 00a584b0
void Havok_FUN_00a584b0(S* p)
{
    p->v00(0);
}

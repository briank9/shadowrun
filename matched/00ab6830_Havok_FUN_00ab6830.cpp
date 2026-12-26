// STATUS: MATCH (automatch: template vcallarg)
// DOES: [Physics] Destroys the argument without freeing its memory: calls its virtual function 00 with 0; its address is used by hkPointToPathConstraintData_ctor.
// NAME: Havok_Obj_DestroyInPlace_00ab6830
struct S {
    virtual void v00(int);
};

// FUNCTION: 00ab6830
void Havok_FUN_00ab6830(S* p)
{
    p->v00(0);
}

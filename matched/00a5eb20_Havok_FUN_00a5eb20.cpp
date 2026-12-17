// STATUS: MATCH (automatch: template vcallarg)
struct S {
    virtual void v00(int);
};

// FUNCTION: 00a5eb20
void Havok_FUN_00a5eb20(S* p)
{
    p->v00(0);
}

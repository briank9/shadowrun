// STATUS: MATCH (automatch: template vcallarg)
struct S {
    virtual void v00(int);
};

// FUNCTION: 00a584b0
void Havok_FUN_00a584b0(S* p)
{
    p->v00(0);
}

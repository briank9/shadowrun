// STATUS: MATCH (automatch: template vcallarg)
struct S {
    virtual void v00(int);
};

// FUNCTION: 00abd7b0
void Havok_FUN_00abd7b0(S* p)
{
    p->v00(0);
}

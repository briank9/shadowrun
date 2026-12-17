// STATUS: MATCH (automatch: template vcallarg)
struct S {
    virtual void v00(int);
};

// FUNCTION: 00abd8e0
void Havok_FUN_00abd8e0(S* p)
{
    p->v00(0);
}

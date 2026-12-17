// STATUS: MATCH (automatch: template vcallarg)
struct S {
    virtual void v00(int);
};

// FUNCTION: 00abd9e0
void Havok_FUN_00abd9e0(S* p)
{
    p->v00(0);
}

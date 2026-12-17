// STATUS: MATCH (automatch: template vcallarg)
struct S {
    virtual void v00(int);
};

// FUNCTION: 00b56bd0
void Havok_FUN_00b56bd0(S* p)
{
    p->v00(0);
}

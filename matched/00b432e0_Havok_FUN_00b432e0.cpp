// STATUS: MATCH (automatch: template vcallarg)
struct S {
    virtual void v00(int);
};

// FUNCTION: 00b432e0
void Havok_FUN_00b432e0(S* p)
{
    p->v00(0);
}

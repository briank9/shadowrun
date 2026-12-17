// STATUS: MATCH (automatch: template vcallarg)
struct S {
    virtual void v00(int);
};

// FUNCTION: 00b6d8d0
void Havok_FUN_00b6d8d0(S* p)
{
    p->v00(0);
}

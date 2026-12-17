// STATUS: MATCH (automatch: template vcallarg)
struct S {
    virtual void v00(int);
};

// FUNCTION: 00b563c0
void Havok_FUN_00b563c0(S* p)
{
    p->v00(0);
}

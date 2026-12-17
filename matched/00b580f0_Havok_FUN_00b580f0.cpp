// STATUS: MATCH (automatch: template vcallarg)
struct S {
    virtual void v00(int);
};

// FUNCTION: 00b580f0
void Havok_FUN_00b580f0(S* p)
{
    p->v00(0);
}

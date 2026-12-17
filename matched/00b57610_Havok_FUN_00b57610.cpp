// STATUS: MATCH (automatch: template vcallarg)
struct S {
    virtual void v00(int);
};

// FUNCTION: 00b57610
void Havok_FUN_00b57610(S* p)
{
    p->v00(0);
}

// STATUS: MATCH (automatch: template vcallarg)
struct S {
    virtual void v00(int);
};

// FUNCTION: 00b58960
void Havok_FUN_00b58960(S* p)
{
    p->v00(0);
}

// STATUS: MATCH (automatch: template vcallarg)
struct S {
    virtual void v00(int);
};

// FUNCTION: 00ae2890
void Havok_FUN_00ae2890(S* p)
{
    p->v00(0);
}

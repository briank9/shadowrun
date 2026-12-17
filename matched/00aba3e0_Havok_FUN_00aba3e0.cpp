// STATUS: MATCH (automatch: template vcallarg)
struct S {
    virtual void v00(int);
};

// FUNCTION: 00aba3e0
void Havok_FUN_00aba3e0(S* p)
{
    p->v00(0);
}

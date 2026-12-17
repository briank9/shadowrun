// STATUS: MATCH (automatch: template vcallarg)
struct S {
    virtual void v00(int);
};

// FUNCTION: 00a5c9a0
void Havok_FUN_00a5c9a0(S* p)
{
    p->v00(0);
}

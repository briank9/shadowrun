// STATUS: MATCH (automatch: template vcallarg)
struct S {
    virtual void v00(int);
};

// FUNCTION: 00a55a80
void Havok_FUN_00a55a80(S* p)
{
    p->v00(0);
}

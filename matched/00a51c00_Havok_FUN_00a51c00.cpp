// STATUS: MATCH (automatch: template vcallarg)
struct S {
    virtual void v00(int);
};

// FUNCTION: 00a51c00
void Havok_FUN_00a51c00(S* p)
{
    p->v00(0);
}

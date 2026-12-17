// STATUS: MATCH (automatch: template vcallarg)
struct S {
    virtual void v00(int);
};

// FUNCTION: 00ab18d0
void Havok_FUN_00ab18d0(S* p)
{
    p->v00(0);
}

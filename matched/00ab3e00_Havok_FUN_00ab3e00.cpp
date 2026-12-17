// STATUS: MATCH (automatch: template vcallarg)
struct S {
    virtual void v00(int);
};

// FUNCTION: 00ab3e00
void Havok_FUN_00ab3e00(S* p)
{
    p->v00(0);
}

// STATUS: MATCH (automatch: template vcallarg)
struct S {
    virtual void v00(int);
};

// FUNCTION: 00a53870
void Havok_FUN_00a53870(S* p)
{
    p->v00(0);
}

// STATUS: MATCH (automatch: template vcallarg)
struct S {
    virtual void v00(int);
};

// FUNCTION: 00b6e220
void Havok_FUN_00b6e220(S* p)
{
    p->v00(0);
}

// STATUS: MATCH (automatch: template vcallarg)
struct S {
    virtual void v00(int);
};

// FUNCTION: 00abe020
void Havok_FUN_00abe020(S* p)
{
    p->v00(0);
}

// STATUS: MATCH (automatch: template vcallarg)
struct S {
    virtual void v00(int);
};

// FUNCTION: 00ae3c20
void Havok_FUN_00ae3c20(S* p)
{
    p->v00(0);
}

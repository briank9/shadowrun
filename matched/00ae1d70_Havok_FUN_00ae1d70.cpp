// STATUS: MATCH (automatch: template vcallarg)
struct S {
    virtual void v00(int);
};

// FUNCTION: 00ae1d70
void Havok_FUN_00ae1d70(S* p)
{
    p->v00(0);
}

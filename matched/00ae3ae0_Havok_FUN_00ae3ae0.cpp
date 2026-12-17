// STATUS: MATCH (automatch: template vcallarg)
struct S {
    virtual void v00(int);
};

// FUNCTION: 00ae3ae0
void Havok_FUN_00ae3ae0(S* p)
{
    p->v00(0);
}

// STATUS: MATCH (automatch: template vcallarg)
struct S {
    virtual void v00(int);
};

// FUNCTION: 00abb4a0
void Havok_FUN_00abb4a0(S* p)
{
    p->v00(0);
}

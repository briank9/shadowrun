// STATUS: MATCH (automatch: template vcallarg)
struct S {
    virtual void v00(int);
};

// FUNCTION: 00ab91b0
void Havok_FUN_00ab91b0(S* p)
{
    p->v00(0);
}

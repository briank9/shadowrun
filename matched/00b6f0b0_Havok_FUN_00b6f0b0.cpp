// STATUS: MATCH (automatch: template vcallarg)
struct S {
    virtual void v00(int);
};

// FUNCTION: 00b6f0b0
void Havok_FUN_00b6f0b0(S* p)
{
    p->v00(0);
}

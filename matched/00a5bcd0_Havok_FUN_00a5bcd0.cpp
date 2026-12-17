// STATUS: MATCH (automatch: template vcallarg)
struct S {
    virtual void v00(int);
};

// FUNCTION: 00a5bcd0
void Havok_FUN_00a5bcd0(S* p)
{
    p->v00(0);
}

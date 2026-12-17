// STATUS: MATCH (automatch: template vcallarg)
struct S {
    virtual void v00(int);
};

// FUNCTION: 00aaecd0
void Havok_FUN_00aaecd0(S* p)
{
    p->v00(0);
}

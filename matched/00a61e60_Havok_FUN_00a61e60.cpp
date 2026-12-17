// STATUS: MATCH (automatch: template vcallarg)
struct S {
    virtual void v00(int);
};

// FUNCTION: 00a61e60
void Havok_FUN_00a61e60(S* p)
{
    p->v00(0);
}

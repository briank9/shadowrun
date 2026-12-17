// STATUS: MATCH (automatch: template vcallarg)
struct S {
    virtual void v00(int);
};

// FUNCTION: 00a4a080
void Havok_FUN_00a4a080(S* p)
{
    p->v00(0);
}

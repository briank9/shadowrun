// STATUS: MATCH (automatch: template vcallarg)
struct S {
    virtual void v00(int);
};

// FUNCTION: 00a65560
void Havok_FUN_00a65560(S* p)
{
    p->v00(0);
}

// STATUS: MATCH (automatch: template vcallarg)
struct S {
    virtual void v00(int);
};

// FUNCTION: 00a6bf90
void Havok_FUN_00a6bf90(S* p)
{
    p->v00(0);
}

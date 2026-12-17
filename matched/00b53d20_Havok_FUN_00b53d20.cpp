// STATUS: MATCH (automatch: template vcallarg)
struct S {
    virtual void v00(int);
};

// FUNCTION: 00b53d20
void Havok_FUN_00b53d20(S* p)
{
    p->v00(0);
}

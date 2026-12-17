// STATUS: MATCH (automatch: template vcallarg)
struct S {
    virtual void v00(int);
};

// FUNCTION: 00b57390
void Havok_FUN_00b57390(S* p)
{
    p->v00(0);
}

// STATUS: MATCH (automatch: template vcallarg)
struct S {
    virtual void v00(int);
};

// FUNCTION: 00b53800
void Havok_FUN_00b53800(S* p)
{
    p->v00(0);
}

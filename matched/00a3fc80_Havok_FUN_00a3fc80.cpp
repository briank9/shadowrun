// STATUS: MATCH (automatch: template vcallarg)
struct S {
    virtual void v00(int);
};

// FUNCTION: 00a3fc80
void Havok_FUN_00a3fc80(S* p)
{
    p->v00(0);
}

// STATUS: MATCH (automatch: template vcallarg)
struct S {
    virtual void v00(int);
};

// FUNCTION: 00a3c0c0
void FUN_00a3c0c0(S* p)
{
    p->v00(0);
}

// STATUS: MATCH (automatch: template vcallarg)
struct S {
    virtual void v00(int);
};

// FUNCTION: 00ab08a0
void Havok_FUN_00ab08a0(S* p)
{
    p->v00(0);
}

// STATUS: MATCH (automatch: template vcallarg)
struct S {
    virtual void v00(int);
};

// FUNCTION: 00b55890
void Havok_FUN_00b55890(S* p)
{
    p->v00(0);
}

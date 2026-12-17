// STATUS: MATCH (automatch: template vcallarg)
struct S {
    virtual void v00(int);
};

// FUNCTION: 00a653e0
void Havok_FUN_00a653e0(S* p)
{
    p->v00(0);
}

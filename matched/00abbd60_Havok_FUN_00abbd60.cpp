// STATUS: MATCH (automatch: template vcallarg)
struct S {
    virtual void v00(int);
};

// FUNCTION: 00abbd60
void Havok_FUN_00abbd60(S* p)
{
    p->v00(0);
}

// STATUS: MATCH (automatch: template vcallarg)
struct S {
    virtual void v00(int);
};

// FUNCTION: 00abdd20
void Havok_FUN_00abdd20(S* p)
{
    p->v00(0);
}

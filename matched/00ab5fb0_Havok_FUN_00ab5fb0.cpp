// STATUS: MATCH (automatch: template vcallarg)
struct S {
    virtual void v00(int);
};

// FUNCTION: 00ab5fb0
void Havok_FUN_00ab5fb0(S* p)
{
    p->v00(0);
}

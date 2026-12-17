// STATUS: MATCH (automatch: template vcallarg)
struct S {
    virtual void v00(int);
};

// FUNCTION: 00ab1c00
void Havok_FUN_00ab1c00(S* p)
{
    p->v00(0);
}

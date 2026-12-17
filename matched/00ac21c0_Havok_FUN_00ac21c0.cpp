// STATUS: MATCH (automatch: template vcallarg)
struct S {
    virtual void v00(int);
};

// FUNCTION: 00ac21c0
void Havok_FUN_00ac21c0(S* p)
{
    p->v00(0);
}

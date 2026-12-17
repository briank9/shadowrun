// STATUS: MATCH (automatch: template vcallarg)
struct S {
    virtual void v00(int);
};

// FUNCTION: 00ab2170
void Havok_FUN_00ab2170(S* p)
{
    p->v00(0);
}

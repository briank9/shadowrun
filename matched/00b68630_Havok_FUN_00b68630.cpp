// STATUS: MATCH (automatch: template vcallarg)
struct S {
    virtual void v00(int);
};

// FUNCTION: 00b68630
void Havok_FUN_00b68630(S* p)
{
    p->v00(0);
}

// STATUS: MATCH (automatch: template vcallarg)
struct S {
    virtual void v00(int);
};

// FUNCTION: 00b68640
void Havok_FUN_00b68640(S* p)
{
    p->v00(0);
}

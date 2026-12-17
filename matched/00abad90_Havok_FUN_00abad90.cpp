// STATUS: MATCH (automatch: template vcallarg)
struct S {
    virtual void v00(int);
};

// FUNCTION: 00abad90
void Havok_FUN_00abad90(S* p)
{
    p->v00(0);
}

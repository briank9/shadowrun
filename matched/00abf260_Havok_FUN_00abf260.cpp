// STATUS: MATCH (automatch: template vcallarg)
struct S {
    virtual void v00(int);
};

// FUNCTION: 00abf260
void Havok_FUN_00abf260(S* p)
{
    p->v00(0);
}

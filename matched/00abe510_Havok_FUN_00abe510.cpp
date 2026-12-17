// STATUS: MATCH (automatch: template vcallarg)
struct S {
    virtual void v00(int);
};

// FUNCTION: 00abe510
void Havok_FUN_00abe510(S* p)
{
    p->v00(0);
}

// STATUS: MATCH (automatch: template vcallarg)
struct S {
    virtual void v00(int);
};

// FUNCTION: 00a56f70
void Havok_FUN_00a56f70(S* p)
{
    p->v00(0);
}

// STATUS: MATCH (automatch: template vcallarg)
struct S {
    virtual void v00(int);
};

// FUNCTION: 00a62920
void Havok_FUN_00a62920(S* p)
{
    p->v00(0);
}

// STATUS: MATCH (automatch: template vcallarg)
struct S {
    virtual void v00(int);
};

// FUNCTION: 00ab6830
void Havok_FUN_00ab6830(S* p)
{
    p->v00(0);
}

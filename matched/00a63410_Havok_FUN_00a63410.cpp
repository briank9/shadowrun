// STATUS: MATCH (automatch: template vcallarg)
struct S {
    virtual void v00(int);
};

// FUNCTION: 00a63410
void Havok_FUN_00a63410(S* p)
{
    p->v00(0);
}

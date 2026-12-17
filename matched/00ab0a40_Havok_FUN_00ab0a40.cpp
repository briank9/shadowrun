// STATUS: MATCH (automatch: template vcallarg)
struct S {
    virtual void v00(int);
};

// FUNCTION: 00ab0a40
void Havok_FUN_00ab0a40(S* p)
{
    p->v00(0);
}

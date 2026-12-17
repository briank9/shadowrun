// STATUS: MATCH (automatch: template vcallarg)
struct S {
    virtual void v00(int);
};

// FUNCTION: 00ab8e40
void Havok_FUN_00ab8e40(S* p)
{
    p->v00(0);
}

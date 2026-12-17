// STATUS: MATCH (automatch: template vcallarg)
struct S {
    virtual void v00(int);
};

// FUNCTION: 00ab0c80
void Havok_FUN_00ab0c80(S* p)
{
    p->v00(0);
}

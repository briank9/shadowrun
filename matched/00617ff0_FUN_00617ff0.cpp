// STATUS: MATCH (automatch: template vcallarg)
struct S {
    virtual void v00(int);
};

// FUNCTION: 00617ff0
void FUN_00617ff0(S* p)
{
    p->v00(0);
}

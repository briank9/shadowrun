// STATUS: MATCH (automatch: template vcallarg)
struct S {
    virtual void v00(int);
};

// FUNCTION: 00abf920
void Havok_FUN_00abf920(S* p)
{
    p->v00(0);
}

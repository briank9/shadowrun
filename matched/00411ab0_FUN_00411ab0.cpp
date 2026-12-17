// STATUS: MATCH (automatch: template vcallarg)
struct S {
    virtual void v00();
    virtual void v01(int);
};

// FUNCTION: 00411ab0
void FUN_00411ab0(S* p)
{
    p->v01(0);
}

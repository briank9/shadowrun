// STATUS: MATCH (automatch: template vcallarg)
// DOES: [Core] Calls virtual function 6 of the given object with the value zero.
struct S {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06(int);
};

// FUNCTION: 004eab10
void FUN_004eab10(S* p)
{
    p->v06(0);
}

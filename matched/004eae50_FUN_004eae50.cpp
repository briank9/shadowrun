// STATUS: MATCH (automatch: template vcallwrap)
// DOES: [Data] Reads 48 bytes from a stream (virtual function 6 of the stream); the second argument is their address.
struct S {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06(int, int);
};

// FUNCTION: 004eae50
void FUN_004eae50(S* p, int a)
{
    p->v06(a, 0x30);
}

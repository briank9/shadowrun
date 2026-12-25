// STATUS: MATCH (automatch: template vcallwrap)
// DOES: [Data] Writes 24 bytes to a stream (virtual function 7 of the stream); the second argument is their address.
struct S {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07(int, int);
};

// FUNCTION: 0060eb50
void FUN_0060eb50(S* p, int a)
{
    p->v07(a, 0x18);
}

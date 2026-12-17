// STATUS: MATCH (automatch: template memvforward)
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
struct M {
    virtual void v00();
    virtual void v01();
    virtual void v02();
};
struct S {
    char pad_0[0x8];
    M* f_8;
    void Wwise_FUN_009d2e50();
};

// FUNCTION: 009d2e50
void S::Wwise_FUN_009d2e50()
{
    f_8->v02();
}

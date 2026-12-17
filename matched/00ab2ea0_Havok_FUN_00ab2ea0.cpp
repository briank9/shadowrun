// STATUS: MATCH
struct Inner {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
};
struct S {
    char pad_0[0x8c];
    Inner* f_8c;
    void Havok_FUN_00ab2ea0();
};

// FUNCTION: 00ab2ea0
void S::Havok_FUN_00ab2ea0()
{
    f_8c->v4();
}

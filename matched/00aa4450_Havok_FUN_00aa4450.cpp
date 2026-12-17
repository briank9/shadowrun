// STATUS: MATCH
struct Inner {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void vf4();
};

struct S {
    char pad_0[0x8];
    Inner* f_8;
    void Havok_FUN_00aa4450();
};

// FUNCTION: 00aa4450
void S::Havok_FUN_00aa4450()
{
    return f_8->vf4();
}

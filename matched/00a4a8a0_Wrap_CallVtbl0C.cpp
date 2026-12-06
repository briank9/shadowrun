// STATUS: MATCH
struct Inner {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int a, int b);
};
struct WrapV {
    char pad_00[8];
    Inner* in8;
    WrapV* Call(int* pp);
};

// FUNCTION: 00a4a8a0
WrapV* WrapV::Call(int* pp) {
    int a = *pp;
    int b = *(int*)(a - 0xc);
    in8->s3(a, b);
    return this;
}

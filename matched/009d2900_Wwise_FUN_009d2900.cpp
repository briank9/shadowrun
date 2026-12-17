// STATUS: 47.6% partial (COMPILER 1310; was 37.2% with VS2005)
// COMPILER: 1310
// FLAGS: /O2 /Gy /EHsc /c /nologo
struct WwiseInner {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual int vf5(int);
};
struct WwiseOwner {
    char pad_0[8];
    WwiseInner* inner;     // +0x08
    char pad_c[0x2e - 0xc];
    short f2e;             // +0x2e
    char pad_30[0x70 - 0x30];
    unsigned char b70;     // +0x70
    int Wwise_FUN_009d2900(int a);
};

// FUNCTION: 009d2900
int WwiseOwner::Wwise_FUN_009d2900(int a) {
    if (a == 1) f2e = 0;
    if (b70) return 1;
    return inner->vf5(a);
}

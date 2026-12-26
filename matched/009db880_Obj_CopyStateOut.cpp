// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Gives out four values of a stream for the monitor, one of them asked from its device.
// NAME: Wwise::Stream_GetData_009db880
struct Inner {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual int GetVal();
};
struct Out { int a, b, c, d; };
struct S {
    char pad0[0x10];
    int f_10, f_14;
    char pad1[0x58];
    Inner* f_70;
    int f_74;
    void fn(Out* out);
};
// FUNCTION: 009db880
void S::fn(Out* out) {
    out->a = f_70->GetVal();
    out->b = f_74;
    out->c = f_10;
    out->d = f_14;
}

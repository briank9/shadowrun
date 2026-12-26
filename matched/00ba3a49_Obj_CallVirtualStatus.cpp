// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Rendering] Creates a pixel shader through the device; fails without a device. Probably: told apart from the function before by its use.
// NAME: XuiRenderContext_CreatePixelShader
struct Iface {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual int __stdcall Forward(int a, int b);
};
struct Holder {
    Iface* ptr;
    int CallVirtualStatus(int a, int b);
};

// FUNCTION: 00ba3a49
int Holder::CallVirtualStatus(int a, int b) {
    Iface* p = ptr;
    if (p == 0) return -0x7fff0001;
    int r = p->Forward(a, b);
    if (r >= 0) r = 0;
    return r;
}

// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Rendering] Passes the call that shows the finished picture on to the graphics device.
// NAME: XuiRenderDevice_Present
// Forwarder: pushes 4 args reversed, calls vtable slot 0x11 of the object at +0xc. Stdcall (ret 0x14).
struct Inner {
    virtual void __stdcall v00();
    virtual void __stdcall v01();
    virtual void __stdcall v02();
    virtual void __stdcall v03();
    virtual void __stdcall v04();
    virtual void __stdcall v05();
    virtual void __stdcall v06();
    virtual void __stdcall v07();
    virtual void __stdcall v08();
    virtual void __stdcall v09();
    virtual void __stdcall v0A();
    virtual void __stdcall v0B();
    virtual void __stdcall v0C();
    virtual void __stdcall v0D();
    virtual void __stdcall v0E();
    virtual void __stdcall v0F();
    virtual void __stdcall v10();
    virtual void __stdcall v11(int a, int b, int c, int d);
};
struct Outer {
    char pad_0[0xc];
    Inner* inner;
};
// FUNCTION: 00bab1d3
void __stdcall Proxy_ForwardVtbl44(Outer* p, int a, int b, int c, int d) {
    p->inner->v11(a, b, c, d);
}

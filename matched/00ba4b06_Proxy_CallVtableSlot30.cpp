// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Rendering] Passes a value to function 12 of the texture cache of the menus. What it does is not known.
// NAME: XuiTextureCache_CallFunction12
// Proxy_CallVtableSlot30: takes the inner object from the global outer object (vtable slot 3, stdcall),
// then calls its vtable slot 12 (+0x30) with the single stack argument (stdcall virtuals)
struct IInner {
    virtual void __stdcall s0();
    virtual void __stdcall s1();
    virtual void __stdcall s2();
    virtual void __stdcall s3();
    virtual void __stdcall s4();
    virtual void __stdcall s5();
    virtual void __stdcall s6();
    virtual void __stdcall s7();
    virtual void __stdcall s8();
    virtual void __stdcall s9();
    virtual void __stdcall s10();
    virtual void __stdcall s11();
    virtual void __stdcall s12(int a);
};
struct IOuter {
    virtual void __stdcall s0();
    virtual void __stdcall s1();
    virtual void __stdcall s2();
    virtual IInner* __stdcall GetInner();
};
extern IOuter* g_outerObj;                             // DAT_01988b98

// FUNCTION: 00ba4b06
void __stdcall Proxy_CallVtableSlot30(int a) {
    IInner* p = g_outerObj->GetInner();
    p->s12(a);
}

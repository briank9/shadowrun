// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Calls virtual function 0C of the first argument with the second argument and returns its result.
// NAME: Xui_CallVirtual_0C_00b87dda
struct Iface {
    virtual void __stdcall s0() = 0;
    virtual void __stdcall s1() = 0;
    virtual void __stdcall s2() = 0;
    virtual void __stdcall s3() = 0;
    virtual void __stdcall s4() = 0;
    virtual void __stdcall s5() = 0;
    virtual void __stdcall s6() = 0;
    virtual void __stdcall s7() = 0;
    virtual void __stdcall s8() = 0;
    virtual void __stdcall s9() = 0;
    virtual void __stdcall s10() = 0;
    virtual void __stdcall s11() = 0;
    virtual int __stdcall Call(int a) = 0;
};

// FUNCTION: 00b87dda
int __stdcall FUN_00b87dda(Iface* p, int a) {
    return p->Call(a);
}

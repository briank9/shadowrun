// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Calls virtual function 07 of the first argument with the second argument and returns its result.
// NAME: Xui_CallVirtual_07_00b87d71
struct Iface {
    virtual void __stdcall s0() = 0;
    virtual void __stdcall s1() = 0;
    virtual void __stdcall s2() = 0;
    virtual void __stdcall s3() = 0;
    virtual void __stdcall s4() = 0;
    virtual void __stdcall s5() = 0;
    virtual void __stdcall s6() = 0;
    virtual int __stdcall Call(int a) = 0;
};

// FUNCTION: 00b87d71
int __stdcall FUN_00b87d71(Iface* p, int a) {
    return p->Call(a);
}

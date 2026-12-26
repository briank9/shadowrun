// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Calls virtual function 05 of the first argument with the second argument and returns its result.
// NAME: Xui_CallVirtual_05_00b87ccd
struct Iface {
    virtual void __stdcall s0() = 0;
    virtual void __stdcall s1() = 0;
    virtual void __stdcall s2() = 0;
    virtual void __stdcall s3() = 0;
    virtual void __stdcall s4() = 0;
    virtual int __stdcall Call(int a) = 0;
};

// FUNCTION: 00b87ccd
int __stdcall FUN_00b87ccd(Iface* p, int a) {
    return p->Call(a);
}

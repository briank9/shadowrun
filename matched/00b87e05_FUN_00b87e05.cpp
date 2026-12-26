// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Calls virtual function 03 of the first argument with the second argument and returns its result.
// NAME: Xui_CallVirtual_03_00b87e05
struct Iface {
    virtual void __stdcall s0() = 0;
    virtual void __stdcall s1() = 0;
    virtual void __stdcall s2() = 0;
    virtual int __stdcall Call(int a) = 0;
};

// FUNCTION: 00b87e05
int __stdcall FUN_00b87e05(Iface* p, int a) {
    return p->Call(a);
}

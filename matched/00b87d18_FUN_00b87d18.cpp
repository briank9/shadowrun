// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Calls virtual function 02 of the first argument with the second argument and returns its result.
// NAME: Xui_CallVirtual_02_00b87d18
struct Iface {
    virtual void __stdcall s0() = 0;
    virtual void __stdcall s1() = 0;
    virtual int __stdcall Call(int a) = 0;
};

// FUNCTION: 00b87d18
int __stdcall FUN_00b87d18(Iface* p, int a) {
    return p->Call(a);
}

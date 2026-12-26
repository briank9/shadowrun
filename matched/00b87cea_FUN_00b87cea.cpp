// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Calls virtual function 01 of the first argument with the second argument and returns its result.
// NAME: Xui_CallVirtual_01_00b87cea
struct Iface {
    virtual void __stdcall s0() = 0;
    virtual int __stdcall Call(int a) = 0;
};

// FUNCTION: 00b87cea
int __stdcall FUN_00b87cea(Iface* p, int a) {
    return p->Call(a);
}

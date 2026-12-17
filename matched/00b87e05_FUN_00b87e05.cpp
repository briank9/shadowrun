// STATUS: MATCH
// FLAGS: /O1 /Gy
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

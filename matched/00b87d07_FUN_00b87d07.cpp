// STATUS: MATCH
// FLAGS: /O1 /Gy
struct Iface {
    virtual void __stdcall s0() = 0;
    virtual int __stdcall Call(int a) = 0;
};

// FUNCTION: 00b87d07
int __stdcall FUN_00b87d07(Iface* p, int a) {
    return p->Call(a);
}

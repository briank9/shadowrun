// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Image] Calls virtual function 17 of the object at +0x0c of the first argument with 8 arguments; virtual function 07 in the vtable 00ff3660.
struct Iface9 {
    void** vt;
};
struct Proxy {
    char pad_0[0xc];
    Iface9* inner;
};
// FUNCTION: 00bab0a4
void __stdcall Proxy_ForwardVirtual5c(Proxy* p, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9) {
    Iface9* o = p->inner;
    typedef void (__stdcall *Fn)(Iface9*, int, int, int, int, int, int, int, int);
    ((Fn)o->vt[0x5c / 4])(o, a2, a3, a4, a5, a6, a7, a8, a9);
}

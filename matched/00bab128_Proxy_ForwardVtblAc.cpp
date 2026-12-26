// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Image] Calls virtual function 2B of the object at +0x0c of the first argument with 6 arguments; virtual function 0B in the vtable 00ff3660.
typedef void (__stdcall *VtblFn)(void* self, int, int, int, int, float, int);

struct Proxy {
    char pad_0[0xc];
    void* target;
};

// FUNCTION: 00bab128
void __stdcall Proxy_ForwardVtblAc(Proxy* p, int a1, int a2, int a3, int a4, float a5, int a6) {
    void* obj = p->target;
    VtblFn* vt = *(VtblFn**)obj;
    vt[43](obj, a1, a2, a3, a4, a5, a6);
}

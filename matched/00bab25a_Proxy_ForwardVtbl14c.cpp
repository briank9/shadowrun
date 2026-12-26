// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Rendering] Passes the call that draws triangles from memory on to the graphics device.
// NAME: XuiRenderDevice_DrawPrimitiveUP
typedef void (__stdcall *VFn14c)(void* self, int a, int b, int c, int d);

struct Proxy {
    char pad_0[0xc];
    void* obj;
};

// FUNCTION: 00bab25a
void __stdcall Proxy_ForwardVtbl14c(Proxy* p, int a, int b, int c, int d) {
    void* o = p->obj;
    VFn14c f = (VFn14c)(*(void***)o)[0x14c / 4];
    f(o, a, b, c, d);
}

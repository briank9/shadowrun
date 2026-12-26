// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Rendering] Draws a rectangle as two triangles with the present brush.
// NAME: XuiRenderContext_FillRect
struct Device {
    struct Methods {
        void *pad[0x58/4];
        int (__stdcall *DrawPrimitiveUP)(Device *, int, int, const void *, int);
    } *methods;
};
struct Rect { float l, t, r, b; };
struct Renderer {
    Device *device;
    int Prepare(int);
    int Draw(const Rect *);
};

// FUNCTION: 00ba3db8
int Renderer::Draw(const Rect *r) {
    int status = Prepare(1);
    if (status < 0) return status;
    float points[] = {
        r->l, r->t, r->r, r->t, r->r, r->b,
        r->l, r->t, r->r, r->b, r->l, r->b
    };
    return device->methods->DrawPrimitiveUP(device, 4, 2, points, 8);
}

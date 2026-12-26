// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Rendering] Draws points with texture coordinates from memory with the graphics device.
// NAME: XuiDrawTexturedVertices
// FUNCTION: 00ba4ced
struct Outer {
    void* inner;
    void SetModeState(int m);
};

void __stdcall Xui_ForwardToVirtual58(Outer* p, int a, int b, int c, int d)
{
    p->SetModeState(2);
    void* o = p->inner;
    typedef void (__stdcall *Fn)(void*, int, int, int, int);
    Fn f = (Fn)(*(void***)o)[0x58 / 4];
    f(o, a, b, c, d);
}

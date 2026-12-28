// STATUS: MATCH
// FUNCTION: 00563380
// COMPILER: 1400
// FLAGS: /O2 /Gy
// DOES: [Rendering] Draws with a shader: with the short setup once, otherwise once for each pass of the shader; the drawing itself is virtual function 45 of the rasterizer.
// NAME: Shader_DrawPrimitivePasses_00563380

struct Inner {
    unsigned char pad0[0x18];
    int f18;
};
struct Obj2 {
    unsigned char pad0[0x40];
    Inner* f40;
};
struct Obj3 {
    unsigned char pad0[8];
    bool f8;
};
struct Renderer {
    virtual void vf0();
    void* pad[44];
    virtual void Draw(int a5, int z1, int z2, int a6);
};

extern Renderer* g_renderer;
extern int g_count;
extern int g_lastIdx;

extern void __cdecl RenderSingle(int a0, int a1, Obj2* a2, Obj3* a3, int f18);
extern void __cdecl RenderPass(int a0, int idx, int a1, bool multi, int f18, Obj3* a3, int a4, int z1, int z2, int z3, int z4, Obj2* a2, int a6);

void __cdecl DispatchRender(int a0, int a1, Obj2* a2, Obj3* a3, int a4, int a5, int a6) {
    Renderer* r = g_renderer;
    int f18 = a2->f40->f18;
    if (a3->f8) {
        RenderSingle(a0, a1, a2, a3, f18);
        typedef void (__thiscall *Fn)(Renderer*, int, int, int, int);
        (*(Fn**)(r))[0xb4 / 4](r, a5, 0, 0, a6);
    } else {
        g_lastIdx = -1;
        for (int i = 0; i < g_count; ++i) {
            RenderPass(a0, i, a1, g_count > 1, f18, a3, a4, 0, 0, 0, 0, a2, a6);
        }
    }
}

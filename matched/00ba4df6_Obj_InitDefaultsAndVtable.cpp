// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Rendering] Constructor of a texture brush (kind 2): no texture, unit matrix.
// NAME: XuiTextureBrush_ctor
extern const void* g_vtable[];
struct Obj {
    const void** volatile vtable;
    volatile int type, a, b, c;
    volatile float m[4][4];
    volatile int d, e;
    Obj* Obj_InitDefaultsAndVtable();
};

// FUNCTION: 00ba4df6
Obj* Obj::Obj_InitDefaultsAndVtable()
{
    vtable = g_vtable;
    type = 2;
    a = 0;
    b = 0;
    c = 0;
    d = 0;
    e = 0;
    m[0][1] = m[0][2] = m[0][3] =
    m[1][0] = m[1][2] = m[1][3] =
    m[2][0] = m[2][1] = m[2][3] =
    m[3][0] = m[3][1] = m[3][2] = 0.0f;
    m[0][0] = m[1][1] = m[2][2] = m[3][3] = 1.0f;
    return this;
}

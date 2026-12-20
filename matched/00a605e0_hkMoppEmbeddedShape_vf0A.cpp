// STATUS: PARTIAL (8.9%)
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT

struct __declspec(align(16)) Vec4_a605e0 {
    float x, y, z, w;
};

struct Aabb_a605e0 {
    Vec4_a605e0 mn;
    Vec4_a605e0 mx;
};

struct Grid_a605e0 {
    char pad0[0x10];
    Vec4_a605e0 off; // +0x10
    int i20;         // +0x20
    int i24;         // +0x24
    int i28;         // +0x28

    void __thiscall ComputeCellRange(const Aabb_a605e0* aabb, int out); // 0xaf05b0
};

struct Shape_a605e0 {
    char pad0[0x18];
    int m_18;
    int m_1c;
    char pad20[0x20];
    Vec4_a605e0 m_40;

    void vf0A(const Aabb_a605e0* inAabb, int out);
};

// FUNCTION: 00a605e0 ?vf0A@Shape_a605e0@@QAEXPBUAabb_a605e0@@H@Z
void Shape_a605e0::vf0A(const Aabb_a605e0* inAabb, int out) {
    __declspec(align(16)) Grid_a605e0 grid;
    grid.off = m_40;
    grid.i20 = m_18;
    grid.i24 = m_1c;
    grid.i28 = m_1c;
    float s = (float)(16777216.0 / (double)m_40.w);
    Aabb_a605e0 bounds;
    bounds.mn = m_40;
    Aabb_a605e0 tmp;
    tmp.mn = bounds.mn;
    tmp.mx.x = bounds.mn.x + s;
    tmp.mx.y = bounds.mn.y + s;
    tmp.mx.z = bounds.mn.z + s;
    tmp.mx.w = bounds.mn.w + 0.0f;
    bounds = tmp;
    if (inAabb->mn.x > bounds.mn.x) bounds.mn.x = inAabb->mn.x;
    if (inAabb->mn.y > bounds.mn.y) bounds.mn.y = inAabb->mn.y;
    if (inAabb->mn.z > bounds.mn.z) bounds.mn.z = inAabb->mn.z;
    if (inAabb->mn.w > bounds.mn.w) bounds.mn.w = inAabb->mn.w;
    if (inAabb->mx.x < bounds.mx.x) bounds.mx.x = inAabb->mx.x;
    if (inAabb->mx.y < bounds.mx.y) bounds.mx.y = inAabb->mx.y;
    if (inAabb->mx.z < bounds.mx.z) bounds.mx.z = inAabb->mx.z;
    if (inAabb->mx.w < bounds.mx.w) bounds.mx.w = inAabb->mx.w;
    grid.ComputeCellRange(&bounds, out);
}

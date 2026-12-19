// STATUS: 19.2% partial (exact 4x unroll loop, x87 mul/add order differs)
// FUNCTION: 00a53900
// FLAGS: /O2 /Gy /EHs-c-
extern int DAT_0110f644[];
extern float DAT_0110f65c[];

struct A539_Vec4 {
    float x, y, z, w;
    void addMul(const float& s, const A539_Vec4& b) {
        x += b.x * s;
        y += b.y * s;
        z += b.z * s;
        w += b.w * s;
    }
};

struct hkTriangleShape {
    char pad00[0x20];
    A539_Vec4 m_verts[3];
    A539_Vec4 m_extrusion;

    void __thiscall vf0C(const unsigned short* ids, int numIds, A539_Vec4* vertsOut);
};

void __thiscall hkTriangleShape::vf0C(const unsigned short* ids, int numIds, A539_Vec4* vertsOut) {
    for (int i = numIds - 1; i >= 0; --i) {
        const A539_Vec4* v = &m_verts[DAT_0110f644[*ids]];
        vertsOut->x = v->x;
        vertsOut->y = v->y;
        vertsOut->z = v->z;
        vertsOut->w = v->w;
        vertsOut->addMul(DAT_0110f65c[*ids], m_extrusion);
        *(unsigned int*)&vertsOut->w = *ids | 0x3f000000;
        ++vertsOut;
        ++ids;
    }
}

// STATUS: 83.2% exact 416/416B (fld/fmul/lea ordering on DAT_00fcdb70)
// FUNCTION: 00a6c1a0
// FLAGS: /O2 /Gy /EHs-c-
struct __declspec(align(16)) hkVec4 {
    float x, y, z, w;
};

struct A6C1_Pair {
    float x, y;
};

extern const A6C1_Pair DAT_00fcdb70[];

struct hkBoxShape {
    char pad00[0x20];
    hkVec4 m_halfExtents;

    void __thiscall vf0C(const unsigned short* ids, int numIds, hkVec4* out);
};

void __thiscall hkBoxShape::vf0C(const unsigned short* ids, int numIds, hkVec4* out) {
    int rem = numIds - 1;
    for (; rem >= 0; --rem) {
        const float* e = &DAT_00fcdb70[ids[0]].x;
        out->x = m_halfExtents.x * e[0];
        out->y = e[1] * m_halfExtents.y;
        out->z = e[2] * m_halfExtents.z;
        out->w = e[3] * m_halfExtents.w;
        *(unsigned int*)&out->w = ids[0] | 0x3f000000u;
        ids++;
        out++;
    }
}

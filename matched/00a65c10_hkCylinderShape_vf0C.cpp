// STATUS: 18.4% 487B vs 517B bit-extract and reg alloc diff
// FUNCTION: 00a65c10
// FLAGS: /O2 /Gy /EHs-c-
#include <math.h>

extern float DAT_0110fc1c;

struct __declspec(align(16)) A65C_Vec4 {
    float x, y, z, w;
};

struct hkCylinderShape {
    char pad00[0x14];
    float m_cylRadius;
    char pad18[0x08];
    A65C_Vec4 m_vertexA;
    A65C_Vec4 m_vertexB;
    A65C_Vec4 m_perpendicular1;
    A65C_Vec4 m_perpendicular2;

    void __thiscall vf0C(const unsigned short* ids, int numIds, A65C_Vec4* out);
};

void __thiscall hkCylinderShape::vf0C(const unsigned short* ids, int numIds, A65C_Vec4* out) {
    for (int i = numIds - 1; i >= 0; --i) {
        unsigned short id = *ids;
        unsigned char s6 = (id >> 6) & 1;
        unsigned char s5 = (id >> 5) & 1;
        unsigned char s7 = (id >> 7) & 1;
        float t = ((float)(id & 0xf) + 0.5f) * DAT_0110fc1c;
        float u, v;
        if ((id >> 4) & 1) {
            v = t;
            u = sqrtf(1.0f - t * t);
        } else {
            u = t;
            v = sqrtf(1.0f - t * t);
        }
        if (!s6) v = -v;
        if (!s5) u = -u;

        A65C_Vec4 p0, p1, sum;
        p0.x = m_perpendicular1.x * u;
        p0.y = u * m_perpendicular1.y;
        p0.z = m_perpendicular1.z * u;
        p0.w = m_perpendicular1.w * u;
        p1.x = m_perpendicular2.x * v;
        p1.y = m_perpendicular2.y * v;
        p1.z = m_perpendicular2.z * v;
        p1.w = m_perpendicular2.w * v;
        sum.x = p1.x + p0.x;
        sum.y = p1.y + p0.y;
        sum.z = p1.z + p0.z;
        sum.w = p1.w + p0.w;
        float r = m_cylRadius;
        sum.x *= r;
        sum.y *= r;
        sum.z *= r;
        sum.w *= r;

        const A65C_Vec4* base = s7 ? &m_vertexA : &m_vertexB;
        out->x = base->x + sum.x;
        out->y = base->y + sum.y;
        out->z = base->z + sum.z;
        out->w = base->w + sum.w;
        *(unsigned int*)&out->w = id | 0x3f000000u;
        ids++;
        out++;
    }
}

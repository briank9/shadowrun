// STATUS: 17.0% improved from 1.0% (729/861B). Havok x87 flags + /GS- + aligned hkVec4 matches aligned prologue.
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /GS- /MT
#include <math.h>
typedef unsigned int uint;
typedef unsigned char uchar;
extern "C" float g_c18;
extern "C" float g_c1c;
extern "C" float g_c20;
struct __declspec(align(16)) hkVec4 { float x, y, z, w; };
struct hkCylinderShape {
    char pad_00[0x14];
    float m_radius;
    char pad_18[0x08];
    hkVec4 m_vA, m_vB, m_perp1, m_perp2;
    void vf0B(const float* dir, float* out) const;
};
// FUNCTION: 00a658b0 ?vf0B@hkCylinderShape@@QBEXPBMPAM@Z
void hkCylinderShape::vf0B(const float* dir, float* out) const {
    hkVec4 axis;
    axis.x = m_vB.x - m_vA.x;
    axis.y = m_vB.y - m_vA.y;
    axis.z = m_vB.z - m_vA.z;

    float d1 = m_perp1.y * dir[1] + m_perp1.x * dir[0] + m_perp1.z * dir[2];
    float d2 = m_perp2.y * dir[1] + dir[0] * m_perp2.x + m_perp2.z * dir[2];

    float lenSq = d1 * d1 + d2 * d2;
    int s2;
    if (lenSq < 1.4210855e-14f) {
        s2 = 1;
        d2 = 0.0f;
        d1 = 1.0f;
    } else {
        float invLen = 1.0f / (float)sqrt((double)lenSq);
        d2 = invLen * d2;
        d1 = invLen * d1;
        s2 = (d2 > 0.0f) ? 1 : 0;
    }
    int s1 = (d1 >= 0.0f) ? 1 : 0;

    float ad2 = (d2 < 0.0f) ? -d2 : d2;
    float ad1 = (d1 < 0.0f) ? -d1 : d1;
    bool bSwap = ad1 < ad2;
    float minAbs = bSwap ? ad1 : ad2;
    int oct = bSwap ? 0 : 1;

    float axisDot = dir[1] * axis.y + dir[0] * axis.x + dir[2] * axis.z;
    int sTop = (axisDot <= 0.0f) ? 1 : 0;

    int q = (int)((g_c18 * minAbs - g_c20) + 0.05);
    uint id = (uint)((((sTop * 2 + s2) * 2 + s1) * 2 + oct) * 0x10 + q);
    uchar b = (uchar)id;

    float t = ((float)(id & 0xf) + 0.5f) * g_c1c;
    float r1, r2;
    if ((b >> 4) & 1) {
        r2 = t;
        r1 = (float)sqrt((double)(1.0f - t * t));
    } else {
        r1 = t;
        r2 = (float)sqrt((double)(1.0f - t * t));
    }
    if (!((b >> 6) & 1)) r2 = -r2;
    if (!((b >> 5) & 1)) r1 = -r1;

    const hkVec4* end = ((char)b < 0) ? &m_vA : &m_vB;
    hkVec4 v;
    v.x = r2 * m_perp2.x + r1 * m_perp1.x;
    v.y = r2 * m_perp2.y + r1 * m_perp1.y;
    v.z = r2 * m_perp2.z + r1 * m_perp1.z;
    v.w = r2 * m_perp2.w + r1 * m_perp1.w;

    out[0] = end->x + m_radius * v.x;
    out[1] = end->y + m_radius * v.y;
    out[2] = end->z + m_radius * v.z;
    out[3] = end->w + m_radius * v.w;
    *(uint*)(&out[3]) = id | 0x3f000000u;
}

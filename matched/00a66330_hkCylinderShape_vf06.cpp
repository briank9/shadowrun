// FUNCTION: 00a66330
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /GS-
#include <math.h>

struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
};

struct hkTransform {
    hkVector4 c0, c1, c2, tr;
};

struct hkAabb {
    hkVector4 m_min;
    hkVector4 m_max;
};

struct hkCylinderShape {
    unsigned char pad0[0x10];
    float m_radius;         // +0x10
    float m_cylRadius;      // +0x14
    unsigned char pad18[0x08];
    hkVector4 m_vertexA;    // +0x20
    hkVector4 m_vertexB;    // +0x30

    void vf06(const hkTransform& t, float tolerance, hkAabb& out) const;
};

void hkCylinderShape::vf06(const hkTransform& t, float tolerance, hkAabb& out) const {
    hkVector4 v[2];
    hkVector4 c0 = t.c0;
    hkVector4 c1 = t.c1;
    hkVector4 c2 = t.c2;
    hkVector4 tr = t.tr;

    const float* pIn = &m_vertexB.z;
    float* pOut = &v[1].z;
    int i = 1;
    do {
        float x = pIn[-2];
        float y = pIn[-1];
        float z = pIn[0];
        pOut[-2] = tr.x + z * c2.x + x * c0.x + y * c1.x;
        pOut[-1] = c2.y * z + c0.y * x + c1.y * y + tr.y;
        pOut[0] = z * c2.z + x * c0.z + c1.z * y + tr.z;
        pOut[1] = 0.0f;
        pIn -= 4;
        pOut -= 4;
        i--;
    } while (i >= 0);

    hkVector4 d;
    d.x = v[1].x - v[0].x;
    d.y = v[1].y - v[0].y;
    d.z = v[1].z - v[0].z;
    d.w = v[1].w - v[0].w;

    float lenSq = d.y * d.y + d.x * d.x + d.z * d.z;
    float invLen = 0.0f;
    if (lenSq != 0.0f) {
        invLen = 1.0f / (float)sqrt((double)lenSq);
    }

    d.x *= invLen;
    d.y *= invLen;
    d.z *= invLen;
    d.w *= invLen;

    d.x = (float)sqrt(1.0 - (double)(d.x * d.x));
    d.y = (float)sqrt(1.0 - (double)(d.y * d.y));
    d.z = (float)sqrt(1.0 - (double)(d.z * d.z));

    float r = m_cylRadius;
    d.x *= r;
    d.y *= r;
    d.z *= r;
    d.w *= r;

    float tol = m_radius + tolerance;
    hkVector4 ext;
    ext.x = tol + d.x;
    ext.y = tol + d.y;
    ext.z = tol + d.z;
    ext.w = tol + d.w;

    float mx = (v[0].x <= v[1].x) ? v[0].x : v[1].x;
    float my = (v[0].y <= v[1].y) ? v[0].y : v[1].y;
    float mz = (v[0].z <= v[1].z) ? v[0].z : v[1].z;
    float mw = (v[0].w <= v[1].w) ? v[0].w : v[1].w;

    out.m_min.x = mx - ext.x;
    out.m_min.y = my - ext.y;
    out.m_min.z = mz - ext.z;
    out.m_min.w = mw - ext.w;

    float xx = (v[0].x >= v[1].x) ? v[0].x : v[1].x;
    float xy = (v[0].y >= v[1].y) ? v[0].y : v[1].y;
    float xz = (v[0].z >= v[1].z) ? v[0].z : v[1].z;
    float xw = (v[0].w >= v[1].w) ? v[0].w : v[1].w;

    out.m_max.x = xx + ext.x;
    out.m_max.y = xy + ext.y;
    out.m_max.z = xz + ext.z;
    out.m_max.w = xw + ext.w;
}

// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Tells whether a point lies inside a box face and works out its distance to the face.
// NAME: hkBoxBoxCollisionDetection_isInsideFace_00b01d70
#include <math.h>


struct hkBool {
    char m_bool;
    hkBool() {}
    hkBool(bool b) { m_bool = (char)b; }
};

namespace hkMath {
    inline float fabs(float r) { return ::fabsf(r); }
}

struct __declspec(align(16)) hkVector4 {
    float m_quad[4];
    void setAbs4(const hkVector4& v) {
        m_quad[0] = hkMath::fabs(v.m_quad[0]);
        m_quad[1] = hkMath::fabs(v.m_quad[1]);
        m_quad[2] = hkMath::fabs(v.m_quad[2]);
    }
    float& operator()(int i) { return m_quad[i]; }
    const float& operator()(int i) const { return m_quad[i]; }
};

struct Query {
    hkVector4 m_point;      // 0x00
    char pad_10[0x20];
    float m_scale;          // 0x30
    float m_dist;           // 0x34
    int m_axis;             // 0x38
};

struct Box {
    char pad_0[0x60];
    hkVector4 m_planes;     // 0x60
    char pad_70[0x20];
    hkVector4 m_halfExtents; // 0x90
    hkBool Test(Query& q) const;
};

// FUNCTION: 00b01d70
hkBool Box::Test(Query& q) const
{
    hkVector4 a = q.m_point;
    a.setAbs4(a);
    if (a(0) < m_halfExtents(0) && a(1) < m_halfExtents(1) && a(2) < m_halfExtents(2)) {
        q.m_dist = q.m_point(q.m_axis) * q.m_scale - m_planes(q.m_axis);
        return true;
    }
    return false;
}

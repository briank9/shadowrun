// STATUS: MATCH
// hkVector4::equals4 (Havok FPU build, x87): |this - v| <= eps on x,y,z,w (mask bits x=8,y=4,z=2,w=1).
// FLAGS: /O2 /Gy /EHsc
// DOES: [Math] Returns whether two vectors are equal in x, y and z up to the given tolerance (second copy).
// NAME: hkVector4::equals3_00a47510
#include <math.h>

namespace hkMath {
    inline float fabs(float r) { return fabsf(r); }
}

struct hkVector4Comparison {
    enum Mask { MASK_NONE = 0, MASK_W = 1, MASK_Z = 2, MASK_Y = 4, MASK_X = 8, MASK_XYZ = 14, MASK_XYZW = 15 };
    int m_mask;
    int allAreSet(Mask m) const { return (m_mask & m) == m; }
};

struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    void setAbs4(const hkVector4& v) { x = hkMath::fabs(v.x); y = hkMath::fabs(v.y); z = hkMath::fabs(v.z); w = hkMath::fabs(v.w); }
    __forceinline hkVector4Comparison compareLessThanEqual4(float e) const {
        hkVector4Comparison r;
        r.m_mask = ((x <= e) ? hkVector4Comparison::MASK_X : 0) |
                   ((y <= e) ? hkVector4Comparison::MASK_Y : 0) |
                   ((z <= e) ? hkVector4Comparison::MASK_Z : 0) |
                   ((w <= e) ? hkVector4Comparison::MASK_W : 0);
        return r;
    }
    int equals4(const hkVector4& v, float epsilon) const;
};

// FUNCTION: 00a47510
int hkVector4::equals4(const hkVector4& v, float epsilon) const {
    hkVector4 t;
    t.setSub4(*this, v);
    t.setAbs4(t);
    return t.compareLessThanEqual4(epsilon).allAreSet(hkVector4Comparison::MASK_XYZW);
}

// STATUS: MATCH
// hkQsTransform::isApproximatelyEqual (Havok FPU build, x87)
// FLAGS: /O2 /Gy /EHsc
// DOES: [Math] Tells whether two bone poses are equal within a tolerance.
// NAME: hkQsTransform_isApproximatelyEqual
#include <math.h>

namespace hkMath {
    inline float fabs(float r) { return fabsf(r); }
}

struct hkBool {
    char m_bool;
    hkBool() {}
    hkBool(bool b) { m_bool = (char)b; }
    operator bool() const { return m_bool != 0; }
};

struct hkVector4Comparison {
    enum Mask { MASK_NONE = 0, MASK_W = 1, MASK_Z = 2, MASK_Y = 4, MASK_X = 8, MASK_XYZ = 14, MASK_XYZW = 15 };
    int m_mask;
    hkBool allAreSet(Mask m) const { return (m_mask & m) == m; }
};

struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    void setAbs4(const hkVector4& v) { x = hkMath::fabs(v.x); y = hkMath::fabs(v.y); z = hkMath::fabs(v.z); w = hkMath::fabs(v.w); }
    void mul4(float s) { x *= s; y *= s; z *= s; w *= s; }
    __forceinline hkVector4Comparison compareLessThanEqual4(float e) const {
        hkVector4Comparison r;
        r.m_mask = ((x <= e) ? hkVector4Comparison::MASK_X : 0) |
                   ((y <= e) ? hkVector4Comparison::MASK_Y : 0) |
                   ((z <= e) ? hkVector4Comparison::MASK_Z : 0) |
                   ((w <= e) ? hkVector4Comparison::MASK_W : 0);
        return r;
    }
    __forceinline hkBool equals3(const hkVector4& v, float epsilon) const {
        hkVector4 t;
        t.setSub4(*this, v);
        t.setAbs4(t);
        return t.compareLessThanEqual4(epsilon).allAreSet(hkVector4Comparison::MASK_XYZ);
    }
    __forceinline hkBool equals4(const hkVector4& v, float epsilon) const {
        hkVector4 t;
        t.setSub4(*this, v);
        t.setAbs4(t);
        return t.compareLessThanEqual4(epsilon).allAreSet(hkVector4Comparison::MASK_XYZW);
    }
};

struct hkQuaternion {
    hkVector4 m_vec;
    float getReal() const { return m_vec.w; }
};

struct hkQsTransform {
    hkVector4 m_translation;
    hkQuaternion m_rotation;
    hkVector4 m_scale;
    hkBool isApproximatelyEqual(const hkQsTransform& other, float epsilon) const;
};

// FUNCTION: 00b3e490
hkBool hkQsTransform::isApproximatelyEqual(const hkQsTransform& other, float epsilon) const {
    if (!m_translation.equals3(other.m_translation, epsilon)) return false;
    if (!m_scale.equals3(other.m_scale, epsilon)) return false;
    hkQuaternion thisRot = m_rotation;
    hkQuaternion otherRot = other.m_rotation;
    if (thisRot.getReal() * otherRot.getReal() < 0.0f) {
        thisRot.m_vec.mul4(-1.0f);
    }
    return thisRot.m_vec.equals4(otherRot.m_vec, epsilon);
}

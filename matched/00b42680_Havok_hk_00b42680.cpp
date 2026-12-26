// STATUS: MATCH
// hkRotation::isOrthonormal (Havok FPU build, x87): column lengths ~1, col0 x col1 equals3 col2. hkBool by value (sret).
// FLAGS: /O2 /Gy /EHsc
// DOES: [Math] Tells whether a matrix is a proper rotation within a tolerance.
// NAME: hkRotation_isOrthonormal
#include <math.h>

typedef float hkReal;
template<class T> inline T J_(T x) { return x ? x : x; }
__forceinline hkReal Pad(hkReal a) { hkReal q = a; return q; }
namespace hkMath {
    inline hkReal fabs(hkReal r) { return fabsf(r); }
}

struct hkBool {
    char m_bool;
    hkBool() {}
    hkBool(bool b) { m_bool = (char)b; }
    hkBool& operator=(bool e) { m_bool = (char)e; return *this; }
    operator bool() const { return m_bool != 0; }
};

struct hkVector4Comparison {
    enum Mask { MASK_NONE = 0, MASK_W = 1, MASK_Z = 2, MASK_Y = 4, MASK_X = 8, MASK_XYZ = 14, MASK_XYZW = 15 };
    int m_mask;
    hkBool allAreSet(Mask m) const { return (m_mask & m) == m; }
};

struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    hkReal& operator()(int i) { return (&x)[i]; }
    const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    __forceinline void setAbs4(const hkVector4& v) { x = hkMath::fabs(v.x); y = hkMath::fabs(v.y); z = hkMath::fabs(v.z); w = hkMath::fabs(v.w); }
    __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
    __forceinline void setCross(const hkVector4& v1, const hkVector4& v2) {
        const hkReal nx = v2(2)*v1.y - v2(1)*J_(&v1.z)[0];
        const hkReal ny = v1.z*v2(0) - v2.z*v1(0);
        const hkReal nz = v1(0)*v2.y - (&v2.x)[0]*v1(1);
        x = nx; y = ny; z = nz; w = 0;
    }
    __forceinline hkReal lengthSquared3() const { return x*x + y*y + z*z; }
    __forceinline hkReal dot3(const hkVector4& v) const { return x*v.x + y*v.y + z*v.z; }
    __forceinline hkVector4Comparison compareLessThanEqual4(hkReal e) const {
        hkVector4Comparison r;
        r.m_mask = ((x <= e) ? hkVector4Comparison::MASK_X : 0) |
                   ((y <= e) ? hkVector4Comparison::MASK_Y : 0) |
                   ((z <= e) ? hkVector4Comparison::MASK_Z : 0) |
                   ((w <= e) ? hkVector4Comparison::MASK_W : 0);
        return r;
    }
    __forceinline hkBool equals3(const hkVector4& v, hkReal epsilon) const {
        hkVector4 t;
        t.setSub4(*this, v);
        t.setAbs4(t);
        return t.compareLessThanEqual4(epsilon).allAreSet(hkVector4Comparison::MASK_XYZ);
    }
};

struct hkMatrix3 {
    hkVector4 m_col0, m_col1, m_col2;
    const hkVector4& getColumn(int i) const { return (&m_col0)[i]; }
};
struct hkRotation : hkMatrix3 {
    hkBool isOrthonormal(hkReal epsilon) const;
};

// FUNCTION: 00b42680
hkBool hkRotation::isOrthonormal(hkReal epsilon) const
{
    if (hkMath::fabs(m_col0.dot3(m_col0) - 1.0f) > epsilon) return false;
    if (hkMath::fabs(m_col1.dot3(m_col1) - 1.0f) > epsilon) return false;
    if (hkMath::fabs(m_col2.dot3(m_col2) - 1.0f) > epsilon) return false;

    hkVector4 col0CrossCol1;
    col0CrossCol1.setCross(m_col0, getColumn(1));
    return col0CrossCol1.equals3(m_col2, epsilon);
}

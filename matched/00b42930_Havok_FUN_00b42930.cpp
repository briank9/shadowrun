// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Math] Splits a 4x4 matrix into translation, rotation, scale and skew, and notes whether it mirrors, scales or skews.
// NAME: hkMathUtil::decompose4x4ColTransform
// NOTE: no-code knob: the redundant `&& det != 0.0f` (folds away, but the extra use of zero fixes the order of the x87 compare).
#include <math.h>
typedef float hkReal;
enum hkResult { HK_SUCCESS = 0, HK_FAILURE = 1 };
#define HK_REAL_EPSILON 1.192092896e-07f

namespace hkMath {
    inline hkReal sqrt(hkReal r) { return ::sqrtf(r); }
    inline hkReal sqrtInverse(hkReal r) { return 1.0f / hkMath::sqrt(r); }
    inline hkReal fabs(hkReal r) { return ::fabsf(r); }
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

class __declspec(align(16)) hkVector4 {
public:
    hkReal x, y, z, w;
    __forceinline hkVector4() {}
    __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d = 0) { x = a; y = b; z = c; w = d; }
    __forceinline void setAll(hkReal a) { x = a; y = a; z = a; w = a; }
    __forceinline void setZero4() { x = y = z = w = 0; }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    __forceinline void setAbs4(const hkVector4& v) { x = hkMath::fabs(v.x); y = hkMath::fabs(v.y); z = hkMath::fabs(v.z); w = hkMath::fabs(v.w); }
    __forceinline void setNeg3(const hkVector4& v) { x = -v.x; y = -v.y; z = -v.z; w = v.w; }
    __forceinline void setCross(const hkVector4& v1, const hkVector4& v2) {
        const hkReal nx = v1(1) * v2(2) - v1(2) * v2(1);
        const hkReal ny = v1(2) * v2(0) - v1(0) * v2(2);
        const hkReal nz = v1(0) * v2(1) - v1(1) * v2(0);
        set(nx, ny, nz, 0.0f);
    }
    __forceinline hkReal dot3(const hkVector4& a) const { return (x * a.x) + (y * a.y) + (z * a.z); }
    __forceinline void mul4(hkReal s) { x *= s; y *= s; z *= s; w *= s; }
    __forceinline hkReal lengthInverse3() const {
        hkReal l2 = (x * x) + (y * y) + (z * z);
        return l2 ? hkMath::sqrtInverse(l2) : 0;
    }
    __forceinline void normalize3() { mul4(lengthInverse3()); }
    __forceinline hkVector4Comparison compareLessThanEqual4(const hkVector4& a) const {
        hkVector4Comparison r;
        r.m_mask = ((x <= a.x) ? hkVector4Comparison::MASK_X : 0) |
                   ((y <= a.y) ? hkVector4Comparison::MASK_Y : 0) |
                   ((z <= a.z) ? hkVector4Comparison::MASK_Z : 0) |
                   ((w <= a.w) ? hkVector4Comparison::MASK_W : 0);
        return r;
    }
    __forceinline hkBool equals3(const hkVector4& v, hkReal epsilon) const {
        hkVector4 t; t.setSub4(*this, v);
        t.setAbs4(t);
        hkVector4 epsilonV; epsilonV.setAll(epsilon);
        return t.compareLessThanEqual4(epsilonV).allAreSet(hkVector4Comparison::MASK_XYZ);
    }
};

class hkQuaternion;
class hkMatrix3 {
public:
    hkVector4 m_col0, m_col1, m_col2;
    __forceinline hkMatrix3() {}
    __forceinline hkMatrix3(const hkMatrix3& o) { m_col0 = o.m_col0; m_col1 = o.m_col1; m_col2 = o.m_col2; }
    __forceinline void operator=(const hkMatrix3& a) { m_col0 = a.getColumn(0); m_col1 = a.getColumn(1); m_col2 = a.getColumn(2); }
    __forceinline hkVector4& getColumn(int i) { return (&m_col0)[i]; }
    __forceinline const hkVector4& getColumn(int i) const { return (&m_col0)[i]; }
    __forceinline hkReal& operator()(int r, int c) { return getColumn(c)(r); }
    __forceinline const hkReal& operator()(int r, int c) const { return getColumn(c)(r); }
    __forceinline void setCols(const hkVector4& a, const hkVector4& b, const hkVector4& c) { m_col0 = a; m_col1 = b; m_col2 = c; }
    __forceinline void setZero() { hkVector4 zero; zero.setZero4(); getColumn(0) = zero; getColumn(1) = zero; getColumn(2) = zero; }
    __forceinline void setDiagonal(hkReal m00, hkReal m11, hkReal m22) { setZero(); (*this)(0, 0) = m00; (*this)(1, 1) = m11; (*this)(2, 2) = m22; }
    static __forceinline const hkMatrix3& getIdentity();
    hkResult invert(hkReal epsilon);                                        // 0xb417e0
    void transpose();                                                       // 0xb41300
    void add(const hkMatrix3& a);                                           // 0xb41b20
    void setMul(hkReal scale, const hkMatrix3& a);                          // 0xb41390
    void setMul(const hkMatrix3& a, const hkMatrix3& b);                    // 0xb41d70
    hkBool isApproximatelyEqual(const hkMatrix3& m, hkReal epsilon = 1e-3f) const;  // 0xb41490
};
extern const hkMatrix3 g_hkMatrix3Identity;                                 // 0x1164200
__forceinline const hkMatrix3& hkMatrix3::getIdentity() { return g_hkMatrix3Identity; }

class hkRotation : public hkMatrix3 {
public:
    void set(const hkQuaternion& q);                                        // 0xb42520
};

class hkQuaternion {
public:
    hkVector4 m_vec;
    __forceinline hkQuaternion() {}
    __forceinline explicit hkQuaternion(const hkRotation& r) { set(r); }
    __forceinline void operator=(const hkQuaternion& q) { m_vec = q.m_vec; }
    void set(const hkRotation& r);                                          // 0xb3d6e0
    void normalize();                                                       // 0x61bf20
    __forceinline void setInverse(const hkQuaternion& q) { m_vec.setNeg3(q.m_vec); }
};

class hkTransform {
public:
    hkRotation m_rotation;
    hkVector4 m_translation;
    __forceinline hkTransform() {}
    void set4x4ColumnMajor(const hkReal* p);                                // 0xb3cc90
    __forceinline const hkRotation& getRotation() const { return m_rotation; }
    __forceinline const hkVector4& getTranslation() const { return m_translation; }
};

namespace hkMathUtil {
struct Decomposition {
    hkVector4 m_translation;
    hkQuaternion m_rotation;
    hkVector4 m_scale;
    hkBool m_hasScale;
    hkBool m_hasSkew;
    hkBool m_flips;
    hkMatrix3 m_scaleAndSkew;
    hkMatrix3 m_skew;
    hkRotation m_basis;
};
void decompose4x4ColTransform(const hkReal* matrixIn, Decomposition& decomposition);
}

// Polar decomposition: Q = (Q + Q^-T) / 2 until it stops changing.
static __forceinline void polarDecompose(const hkMatrix3& m, hkMatrix3& out) {
    hkMatrix3 q = m;
    int i = 0;
    hkMatrix3 prev;
    do {
        prev = q;
        hkMatrix3 inv = q;
        inv.invert(HK_REAL_EPSILON);
        inv.transpose();
        hkMatrix3 sum = prev;
        sum.add(inv);
        q.setMul(0.5f, sum);
        ++i;
    } while (i < 30 && !q.isApproximatelyEqual(prev, HK_REAL_EPSILON));
    out = q;
}

// FUNCTION: 00b42930
void hkMathUtil::decompose4x4ColTransform(const hkReal* matrixIn, Decomposition& decomposition) {
    hkTransform t;
    t.set4x4ColumnMajor(matrixIn);
    decomposition.m_translation = t.getTranslation();

    polarDecompose(t.getRotation(), decomposition.m_basis);

    {
        hkVector4 c0(decomposition.m_basis.getColumn(0)); c0.normalize3();
        hkVector4 c1(decomposition.m_basis.getColumn(1)); c1.normalize3();
        hkVector4 c2(decomposition.m_basis.getColumn(2)); c2.normalize3();
        bool flips;
        hkVector4 cross; cross.setCross(c1, c2);
        hkReal det = cross.dot3(c0);
        if (det < 0.0f && det != 0.0f) {
            c0.mul4(-1.0f);
            flips = true;
        } else {
            flips = false;
        }
        decomposition.m_flips = flips;
        hkRotation rot; rot.setCols(c0, c1, c2);
        hkQuaternion q(rot);
        decomposition.m_rotation = q;
    }
    decomposition.m_rotation.normalize();
    {
        hkQuaternion inv; inv.setInverse(decomposition.m_rotation);
        hkRotation rot; rot.set(inv);
        decomposition.m_scaleAndSkew.setMul(rot, t.getRotation());
    }

    decomposition.m_scale.set(decomposition.m_scaleAndSkew(0, 0), decomposition.m_scaleAndSkew(1, 1), decomposition.m_scaleAndSkew(2, 2));
    {
        hkVector4 one; one.setAll(1.0f);
        decomposition.m_hasScale = !decomposition.m_scale.equals3(one, 1e-3f);
    }
    {
        hkMatrix3 invScale;
        invScale.setDiagonal(1.0f / decomposition.m_scale(0), 1.0f / decomposition.m_scale(1), 1.0f / decomposition.m_scale(2));
        decomposition.m_skew.setMul(invScale, decomposition.m_scaleAndSkew);
    }
    decomposition.m_hasSkew = !decomposition.m_skew.isApproximatelyEqual(hkMatrix3::getIdentity(), 1e-3f);
}

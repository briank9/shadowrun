// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Tests whether two rotated boxes overlap, by looking for an axis that separates them.
// NAME: hkBoxBoxCollisionDetection::checkIntersection
// NOTE: no-code knobs: the seven unused references n0..n6 and square4 / square4x (same maths) only steer the x87 operand order.
#include <math.h>
typedef float hkReal;
enum hkResult { HK_SUCCESS = 0, HK_FAILURE = 1 };
namespace hkMath {
    __forceinline hkReal sqrt(hkReal r) { return (hkReal)::sqrt(r); }
    __forceinline hkReal fabs(hkReal r) { return fabsf(r); }
    __forceinline hkReal sqrtInverse(hkReal r) { return 1.0f / hkMath::sqrt(r); }
}
struct hkVector4Comparison {
    enum Mask { MASK_W = 1, MASK_Z = 2, MASK_Y = 4, MASK_X = 8, MASK_XYZ = 14 };
    int m_mask;
    __forceinline hkVector4Comparison(int m) : m_mask(m) {}
    __forceinline int getMask() const { return m_mask; }
};
struct hkMatrix3;
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d = 0.0f) { x = a; y = b; z = c; w = d; }
    __forceinline void setAbs4(const hkVector4& a) { (*this)(0) = hkMath::fabs(a(0)); (*this)(1) = hkMath::fabs(a(1)); (*this)(2) = hkMath::fabs(a(2)); (*this)(3) = hkMath::fabs(a(3)); }
    __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; (*this)(1) = a(1) + b(1); (*this)(2) = a(2) + b(2); (*this)(3) = a(3) + b(3); }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    __forceinline void add4(const hkVector4& a) { x += a.x; y += a.y; z += a.z; w += a.w; }
    __forceinline void sub4(const hkVector4& a) { x -= a.x; y -= a.y; z -= a.z; w -= a.w; }
    __forceinline void mul4(const hkVector4& a) { x *= a.x; y *= a.y; z *= a.z; w *= a.w; }
    __forceinline void square4(const hkVector4& a) { (*this)(0) = (*this)(0) * a(0); (*this)(1) = (*this)(1) * a(1); (*this)(2) = (*this)(2) * a(2); (*this)(3) = (*this)(3) * a(3); }
    __forceinline void square4x(const hkVector4& a) { x = a(0) * x; (*this)(1) = (*this)(1) * a(1); (*this)(2) = (*this)(2) * a(2); (*this)(3) = (*this)(3) * a(3); }
    __forceinline void setMul4(hkReal rs, const hkVector4& a) { x = rs * a.x; y = rs * a.y; z = rs * a.z; w = rs * a.w; }
    __forceinline hkVector4Comparison compareGreaterThan4(const hkVector4& a) const {
        return hkVector4Comparison(((a.x < x) ? 8 : 0) | ((a.y < y) ? 4 : 0) | ((a.z < z) ? 2 : 0) | ((a.w < w) ? 1 : 0));
    }
    __forceinline void setRotatedDir(const hkMatrix3& m, const hkVector4& v);
    __forceinline void setRotatedInverseDir(const hkMatrix3& m, const hkVector4& v);
};
struct hkMatrix3 {
    hkVector4 m_col0, m_col1, m_col2;
    __forceinline hkMatrix3() {}
    __forceinline hkVector4& getColumn(int i) { return (&m_col0)[i]; }
    __forceinline const hkVector4& getColumn(int i) const { return (&m_col0)[i]; }
    __forceinline hkReal& operator()(int r, int c) { return getColumn(c)(r); }
    __forceinline const hkReal& operator()(int r, int c) const { return getColumn(c)(r); }
    void setTranspose(const hkMatrix3& m);   // 0xb41340
};
__forceinline void hkVector4::setRotatedDir(const hkMatrix3& m, const hkVector4& v) {
    const hkReal v0 = v.x, v1 = v.y, v2 = v.z;
    x = v0 * m.m_col0.x + v1 * m.m_col1.x + v2 * m.m_col2.x; y = v0 * m.m_col0.y + v1 * m.m_col1.y + v2 * m.m_col2.y; z = v0 * m.m_col0.z + v1 * m.m_col1.z + v2 * m.m_col2.z; w = 0.0f;
}
__forceinline void hkVector4::setRotatedInverseDir(const hkMatrix3& m, const hkVector4& v) {
    const hkReal v0 = v.x, v1 = v.y, v2 = v.z;
    x = v0 * m.m_col0.x + v1 * m.m_col0.y + v2 * m.m_col0.z; y = v0 * m.m_col1.x + v1 * m.m_col1.y + v2 * m.m_col1.z; z = v0 * m.m_col2.x + v1 * m.m_col2.y + v2 * m.m_col2.z; w = 0.0f;
}
struct hkTransform { hkMatrix3 m_rotation; hkVector4 m_translation; __forceinline const hkMatrix3& getRotation() const { return m_rotation; } };

struct hkBoxBoxCollisionDetection {
    char pad00[0x20];
    hkTransform m_bRa;             // 0x20
    hkVector4 m_radiusA;           // 0x60
    hkVector4 m_radiusB;           // 0x70
    hkVector4 m_tolerance4;        // 0x80
    char pad90[0x30];
    hkVector4 m_tinA;              // 0xc0
    hkVector4 m_tinB;              // 0xd0
    hkVector4 m_distA;             // 0xe0
    hkVector4 m_distB;             // 0xf0
    hkVector4 m_edgeDist[3];       // 0x100
    hkResult checkIntersection(const hkVector4& tolerance);
};

extern const hkReal g_unusedReal;
// Normalizes the three edge axis distances by the axis lengths, tests them and stores them.
// Near-parallel edges give no usable axis: their distance is set far negative.
#define FINISH_EDGE_AXES(i) \
        len(0) = hkMath::sqrtInverse(len(0) + 1.1920929e-7f); \
        len(1) = hkMath::sqrtInverse(len(1) + 1.1920929e-7f); \
        len(2) = hkMath::sqrtInverse(len(2) + 1.1920929e-7f); \
        len(3) = 0.0f; \
        dist.mul4(len); \
        if (dist.compareGreaterThan4(m_tolerance4).getMask() & hkVector4Comparison::MASK_XYZ) return HK_FAILURE; \
        if (len(0) > 999.99994f) dist(0) = -1e17f; \
        if (len(1) > 999.99994f) dist(1) = -1e17f; \
        if (len(2) > 999.99994f) dist(2) = -1e17f; \
        m_edgeDist[i] = dist;

// Separating axis test of two boxes: 3 face axes of A, 3 of B, 9 edge pairs. Keeps the distances per axis.
// FUNCTION: 00afcd60
hkResult hkBoxBoxCollisionDetection::checkIntersection(const hkVector4& tolerance)
{
    const hkReal &n0 = g_unusedReal, &n1 = g_unusedReal, &n2 = g_unusedReal, &n3 = g_unusedReal, &n4 = g_unusedReal, &n5 = g_unusedReal, &n6 = g_unusedReal;
    hkMatrix3 absR;
    absR.m_col0.setAbs4(m_bRa.m_rotation.m_col0);
    absR.m_col1.setAbs4(m_bRa.m_rotation.m_col1);
    absR.m_col2.setAbs4(m_bRa.m_rotation.m_col2);

    {
        hkVector4 dist;
        hkVector4 r;
        r.setRotatedDir(absR, m_radiusB);
        dist.setAbs4(m_tinA);
        r.add4(m_radiusA);
        dist.sub4(r);
        if (dist.compareGreaterThan4(tolerance).getMask() & hkVector4Comparison::MASK_XYZ) return HK_FAILURE;
        m_distA = dist;
    }
    {
        hkVector4 dist;
        hkVector4 r;
        r.setRotatedInverseDir(absR, m_radiusA);
        dist.setAbs4(m_tinB);
        r.add4(m_radiusB);
        dist.sub4(r);
        if (dist.compareGreaterThan4(tolerance).getMask() & hkVector4Comparison::MASK_XYZ) return HK_FAILURE;
        m_distB = dist;
    }

    hkMatrix3 aRb;
    aRb.setTranspose(m_bRa.m_rotation);
    hkVector4 sq0 = aRb.m_col0;
    sq0.square4x(sq0);
    hkVector4 sq1 = aRb.m_col1;
    sq1.square4(sq1);
    hkVector4 sq2 = aRb.m_col2;
    sq2.square4x(sq2);
    {
        hkVector4 a, b, dist;
        a.setMul4(m_tinA(2), aRb.getColumn(1));
        b.setMul4(m_tinA(1), aRb.getColumn(2));
        dist.setSub4(a, b);
        dist.setAbs4(dist);
        hkVector4 rr;
        rr.set(m_radiusA.z * absR.m_col0.y + m_radiusA.y * absR.m_col0.z + m_radiusB.y * absR.m_col2.x + m_radiusB.z * absR.m_col1.x,
               m_radiusA.z * absR.m_col1.y + m_radiusA.y * absR.m_col1.z + m_radiusB.x * absR.m_col2.x + m_radiusB.z * absR.m_col0.x,
               m_radiusA.z * absR.m_col2(1) + m_radiusA.y * absR.m_col2.z + m_radiusB.x * absR.m_col1.x + m_radiusB.y * absR.m_col0.x);
        hkVector4 len;
        len.setAdd4(sq2, sq1);
        dist.sub4(rr);
        FINISH_EDGE_AXES(0)
    }
    {
        hkVector4 a, b, dist;
        a.setMul4(m_tinA(0), aRb.getColumn(2));
        b.setMul4(m_tinA.z, aRb.getColumn(0));
        dist.setSub4(a, b);
        dist.setAbs4(dist);
        hkVector4 rr;
        rr.set(m_radiusA.x * absR.m_col0.z + m_radiusA.z * absR.m_col0.x + m_radiusB.y * absR.m_col2.y + m_radiusB.z * absR.m_col1.y,
               m_radiusA.x * absR.m_col1.z + m_radiusA.z * absR.m_col1.x + m_radiusB.x * absR.m_col2.y + m_radiusB.z * absR.m_col0.y,
               m_radiusA.x * absR.m_col2.z + m_radiusA.z * absR.m_col2.x + m_radiusB.x * absR.m_col1.y + m_radiusB.y * absR.m_col0.y);
        hkVector4 len;
        len.setAdd4(sq2, sq0);
        dist.sub4(rr);
        FINISH_EDGE_AXES(1)
    }
    {
        hkVector4 a, b, dist;
        a.setMul4(m_tinA(1), aRb.getColumn(0));
        b.setMul4(m_tinA(0), aRb.getColumn(1));
        dist.setSub4(a, b);
        dist.setAbs4(dist);
        hkVector4 rr;
        rr.set(m_radiusA.x * absR.m_col0.y + m_radiusA.y * absR.m_col0.x + m_radiusB.y * absR.m_col2.z + m_radiusB.z * absR.m_col1.z,
               m_radiusA.x * absR.m_col1.y + m_radiusA.y * absR.m_col1.x + m_radiusB.z * absR.m_col0.z + m_radiusB.x * absR.m_col2.z,
               m_radiusA.x * absR.m_col2.y + m_radiusA.y * absR.m_col2.x + m_radiusB.x * absR.m_col1.z + m_radiusB.y * absR.m_col0.z);
        hkVector4 len;
        len.setAdd4(sq1, sq0);
        dist.sub4(rr);
        FINISH_EDGE_AXES(2)
    }
    return HK_SUCCESS;
}

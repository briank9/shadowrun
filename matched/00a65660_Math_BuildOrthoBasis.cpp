// STATUS: MATCH with filler (marked; 98.5% without it) (Havok 5.1 calculatePerpendicularVector + lengthInverse3 ternary normalize3, RTM)
// DOES: [Physics] Works out two directions at right angles to the axis of a cylinder.
// NAME: hkCylinderShape_calcPerpendiculars
template<class T> __forceinline T J_(T x) { return x ? x : x; }  // FILLER: no-op join helper, see the marked use
// COMPILER: RTM
// FLAGS: /O2 /Gy
#include <math.h>
typedef float hkReal;
namespace hkMath {
    inline hkReal fabs(hkReal r) { return fabsf(r); }
    __forceinline hkReal sqrt(hkReal r) { return (hkReal)::sqrt(r); }
    __forceinline hkReal sqrtInverse(hkReal r) { return 1.0f / hkMath::sqrt(r); }
}
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    hkReal& operator()(int i) { return (&x)[i]; }
    const hkReal& operator()(int i) const { return (&x)[i]; }
    void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
    void setZero4() { x = y = z = w = 0.0f; }
    void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    hkReal lengthSquared3() const { return x * x + y * y + z * z; }
    __forceinline void mul4(hkReal rs) { hkReal s = J_(hkReal(rs)); /* FILLER: J_ only shifts the RTM symbol numbering so the scale products get the original x87 operand order */ x *= s; y *= s; z *= s; w *= s; }
    __forceinline hkReal lengthInverse3() const { hkReal l2 = (x * x) + (y * y) + (z * z); return l2 ? hkMath::sqrtInverse(l2) : 0; }
    __forceinline void normalize3() { mul4(lengthInverse3()); }
    void setCross(const hkVector4& v1, const hkVector4& v2) {
        const hkReal nx = v1(1) * v2(2) - v1(2) * v2(1);
        const hkReal ny = v1(2) * v2(0) - v1(0) * v2(2);
        const hkReal nz = v1(0) * v2(1) - v1(1) * v2(0);
        set(nx, ny, nz, 0.0f);
    }
};

__forceinline void calculatePerpendicularVector(const hkVector4& vectorIn, hkVector4& biVectorOut)
{
    int min = 0;
    int ok1 = 1;
    int ok2 = 2;

    hkReal a0 = hkMath::fabs(vectorIn(0));
    hkReal a1 = hkMath::fabs(vectorIn(1));
    hkReal a2 = hkMath::fabs(vectorIn(2));

    if (a1 < a0) {
        ok1 = 0;
        min = 1;
        a0 = a1;
    }
    if (a2 < a0) {
        ok2 = min;
        min = 2;
    }
    biVectorOut.setZero4();
    biVectorOut(ok1) = vectorIn(ok2);
    biVectorOut(ok2) = -vectorIn(ok1);
}

struct hkCylinderShape {
    char pad[0x20];
    hkVector4 m_vertexA, m_vertexB;
    hkVector4 m_perpendicular1, m_perpendicular2;
    void buildOrthoBasis();
};

// FUNCTION: 00a65660
void hkCylinderShape::buildOrthoBasis()
{
    hkVector4 axis;
    axis.setSub4(m_vertexB, m_vertexA);
    axis.normalize3();
    calculatePerpendicularVector(axis, m_perpendicular1);
    m_perpendicular1.normalize3();
    m_perpendicular2.setCross(axis, m_perpendicular1);
}

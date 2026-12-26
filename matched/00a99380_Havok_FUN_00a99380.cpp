// STATUS: MATCH (verbatim Havok 5.1 buildOrthonormal, RTM compiler, two no-code self-assigns)
// COMPILER: RTM
// FLAGS: /O2 /Gy
// DOES: [Math] Builds three directions at right angles to each other from one direction.
// NAME: hkVector4Util_buildOrthonormal
#include <math.h>
typedef float hkReal;
namespace hkMath {
    __forceinline hkReal fabs(hkReal r) { return ::fabsf(r); }
    __forceinline hkReal sqrt(hkReal r) { return (hkReal)::sqrt(r); }
    __forceinline hkReal sqrtInverse(hkReal r) { return 1.0f / hkMath::sqrt(r); }
}
struct hkVector4 {
    hkReal x, y, z, w;
    __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
    __forceinline void setZero4() { x = y = z = w = 0; }
    __forceinline void setCross(const hkVector4& v1, const hkVector4& v2) {
        const hkReal nx = v1(1)*v2(2) - v1(2)*v2(1);
        const hkReal ny = v1(2)*v2(0) - v1(0)*v2(2);
        const hkReal nz = v1(0)*v2(1) - v1(1)*v2(0);
        this->set(nx, ny, nz, 0.0f);
    }
    __forceinline void mul4(hkReal s) { x *= s; y *= s; z *= s; w *= s; }
    __forceinline hkReal lengthSquared3() const { return x * x + y * y + z * z; }
    __forceinline hkReal lengthInverse3() const { hkReal l2 = x * x + y * y + z * z; return l2 ? hkMath::sqrtInverse(l2) : 0; }
    __forceinline void normalize3() { mul4(lengthInverse3()); }
};
struct hkMatrix3 {
    hkVector4 m_col0, m_col1, m_col2;
    __forceinline hkVector4& getColumn(int i) { return (&m_col0)[i]; }
};
struct hkVector4Util {
    static void calculatePerpendicularVector(const hkVector4& vectorIn, hkVector4& biVectorOut);
    static void buildOrthonormal(const hkVector4& dir, hkMatrix3& out);
};
__forceinline void hkVector4Util::calculatePerpendicularVector(const hkVector4& vectorIn, hkVector4& biVectorOut)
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
// FUNCTION: 00a99380
void hkVector4Util::buildOrthonormal(const hkVector4& dir, hkMatrix3& out)
{
    out.getColumn(0) = dir;
    calculatePerpendicularVector(dir, out.getColumn(1));
    out.getColumn(1).normalize3();
    // no-code self-assigns: they flip the x87 mem*mem operand order in the setCross below
    out.getColumn(1).z = out.getColumn(1).z;
    out.getColumn(0).y = out.getColumn(0).y;
    out.getColumn(2).setCross(dir, out.getColumn(1));
}

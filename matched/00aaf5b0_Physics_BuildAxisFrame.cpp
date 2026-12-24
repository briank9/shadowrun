// STATUS: MATCH
// NOTE: the 7 unused references marked FILLER only set the x87 operand order, which depends on the number of names in the function.
// COMPILER: RTM
// FLAGS: /O2 /Gy
// DOES: [Physics] Sets up a vehicle wheel joint from positions and axes given in body space.
// NAME: hkpWheelConstraintData::setInBodySpace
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
    __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
    __forceinline void setZero4() { x = y = z = w = 0.0f; }
    __forceinline hkReal dot3(const hkVector4& a) const { return x * a.x + y * a.y + z * a.z; }
    __forceinline hkReal lengthSquared3() const { return dot3(*this); }
    __forceinline hkReal lengthInverse3() const {
        hkReal l2 = lengthSquared3(); hkReal q; if (l2 != 0.0f) q = hkMath::sqrtInverse(l2); else q = 0.0f; return q;
    }
    __forceinline void mul4(hkReal rs) { const hkReal& RS = rs; x *= RS; { hkReal n = y * RS; y = n; } z *= RS; { hkReal n = w; n *= RS; w = n; } }
    __forceinline void normalize3() { mul4(lengthInverse3()); }
    // same operation with a named reference per component: sets which operand of each multiply is loaded first
    __forceinline void normalize3r() { hkReal s = lengthInverse3(); hkReal& rw = w; hkReal& rx = x; rx *= s; hkReal& ry = y; ry *= s; hkReal& rz = z; rz *= s; rw *= s; }
    __forceinline void setCross(const hkVector4& v1, const hkVector4& v2) {
        const hkReal nx = v1(1) * v2(2) - v1(2) * v2(1);
        const hkReal ny = v2.x * v1.z - v2.z * v1.x;
        const hkReal nz = v1(0) * v2(1) - v1(1) * v2(0);
        set(nx, ny, nz, 0.0f);
    }
};
struct hkRotation {
    hkVector4 m_col0, m_col1, m_col2;
    __forceinline hkVector4& getColumn(int i) { return (&m_col0)[i]; }
    __forceinline hkReal& operator()(int r, int c) { return getColumn(c)(r); }
    __forceinline void setZero() {
        hkVector4 zero; zero.setZero4();
        getColumn(0) = zero; getColumn(1) = zero; getColumn(2) = zero;
    }
    __forceinline void setIdentity() {
        setZero();
        const hkReal one = 1.0f;
        (*this)(0,0) = one; (*this)(1,1) = one; (*this)(2,2) = one;
    }
};
struct hkTransform {
    hkRotation rot; hkVector4 trans;
    __forceinline hkRotation& getRotation() { return rot; }
    __forceinline hkVector4& getTranslation() { return trans; }
};

__forceinline void calculatePerpendicularVector(const hkVector4& vectorIn, hkVector4& biVectorOut)
{
    int min = 0;
    int ok1 = 1;
    int ok2 = 2;

    hkReal a0 = hkMath::fabs(vectorIn(0));
    hkReal a1 = hkMath::fabs(vectorIn.y);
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

struct hkWheelConstraintData {
    char pad00[0x20];
    hkTransform m_transformA;        // 0x20
    hkTransform m_transformB;        // 0x60
    char padA0[0x30];
    hkRotation m_steeringA;          // 0xd0
    hkRotation m_steeringB;          // 0x100
    char pad130[0x10];
    hkVector4 m_initialAxleInB;          // 0x140
    hkVector4 m_initialSteeringAxisInB;  // 0x150

    void setInBodySpace(const hkVector4& pivotA, const hkVector4& pivotB,
                        const hkVector4& axleA, const hkVector4& axleB,
                        const hkVector4& suspensionAxisB, const hkVector4& steeringAxisB);
};

// FUNCTION: 00aaf5b0
void hkWheelConstraintData::setInBodySpace(const hkVector4& pivotA, const hkVector4& pivotB,
                                           const hkVector4& axleA, const hkVector4& axleB,
                                           const hkVector4& suspensionAxisB, const hkVector4& steeringAxisB)
{
    m_transformA.getTranslation() = pivotA;
    m_transformB.getTranslation() = pivotB;
    m_transformA.getRotation().setIdentity();

    m_transformB.rot.getColumn(0) = suspensionAxisB;
    calculatePerpendicularVector(m_transformB.rot.getColumn(0), m_transformB.rot.getColumn(1));
    m_transformB.rot.getColumn(1).normalize3();
    m_transformB.rot.getColumn(2).setCross(m_transformB.rot.getColumn(0), m_transformB.rot.getColumn(1));

    hkRotation& steerB = m_steeringB; hkRotation& steerA = m_steeringA;
    // FILLER: 7 unused references, x87 operand order in the first cross product
    const hkReal& p0 = pivotA.x;
    const hkReal& p1 = pivotA.x;
    const hkReal& p2 = pivotA.x;
    const hkReal& p3 = pivotA.x;
    const hkReal& p4 = pivotA.x;
    const hkReal& p5 = pivotA.x;
    const hkReal& p6 = pivotA.x;
    steerA.m_col0 = axleA;
    steerA.m_col0.normalize3();
    steerB.m_col0 = axleB;
    steerB.m_col0.normalize3();
    m_initialAxleInB = steerB.m_col0;

    calculatePerpendicularVector(steerA.getColumn(0), steerA.getColumn(1));
    steerA.getColumn(1).normalize3r();
    steerB.getColumn(1) = steeringAxisB;
    steerB.getColumn(1).normalize3r();
    m_initialSteeringAxisInB = steerB.getColumn(1);

    steerA.m_col2.setCross(steerA.m_col0, steerA.m_col1);
    { const hkVector4& q = steerB.getColumn(1); steerB.getColumn(2).setCross(steerB.m_col0, q); }
}

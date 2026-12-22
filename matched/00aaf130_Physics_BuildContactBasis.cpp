// STATUS: 99.7% hkpWheelConstraintData::setInWorldSpace; left: operand order of one z multiply in normalize3 (0xaaf436)
// COMPILER: RTM
// FLAGS: /O2 /Gy
// DOES: [Physics] Sets up a vehicle wheel joint from positions and axes given in world space.
// NAME: hkpWheelConstraintData::setInWorldSpace
#include <math.h>
typedef float hkReal;
namespace hkMath {
    inline hkReal fabs(hkReal r) { return fabsf(r); }
    __forceinline hkReal sqrt(hkReal r) { return (hkReal)::sqrt(r); }
    __forceinline hkReal sqrtInverse(hkReal r) { return 1.0f / hkMath::sqrt(r); }
}
struct hkRotation;
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    hkReal& operator()(int i) { return (&x)[i]; }
    const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void operator=(const hkVector4& v) { (*this)(0) = v(0); (*this)(1) = v(1); (*this)(2) = v(2); (*this)(3) = v(3); }
    __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
    __forceinline void setZero4() { x = y = z = w = 0.0f; }
    __forceinline hkReal dot3(const hkVector4& a) const { return x * a.x + y * a.y + z * a.z; }
    __forceinline hkReal lengthSquared3() const { return dot3(*this); }
    __forceinline hkReal lengthInverse3() const {
        hkReal l2 = lengthSquared3(); return l2 != 0.0f ? hkMath::sqrtInverse(l2) : 0.0f;
    }
    __forceinline void mul4(hkReal rs) { const hkReal RS = rs; (*this)(0) *= RS; y *= RS; (*this)(2) *= RS; (*this)(3) *= RS; }
    __forceinline void normalize3() { mul4(lengthInverse3()); }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) {
        x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w;
    }
    void setRotatedInverseDir(const hkRotation& r, const hkVector4& v);   // 0xb3c140
    __forceinline void setCross(const hkVector4& v1, const hkVector4& v2) {
        const hkReal nx = v1(1) * v2(2) - v1(2) * v2(1); const hkReal ny = v1(2) * v2(0) - v1(0) * v2(2); const hkReal nz = v1(0) * v2(1) - v1(1) * v2(0);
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

    void setInWorldSpace(const hkTransform& bodyATransform, const hkTransform& bodyBTransform,
                         const hkVector4& pivot, const hkVector4& axle,
                         const hkVector4& suspensionAxis, const hkVector4& steeringAxis);
};

// FUNCTION: 00aaf130
void hkWheelConstraintData::setInWorldSpace(const hkTransform& bodyATransform, const hkTransform& bodyBTransform,
                                            const hkVector4& pivot, const hkVector4& axleIn,
                                            const hkVector4& suspensionAxis, const hkVector4& steeringAxisIn)
{
    hkVector4 axle(axleIn); axle.normalize3();
    hkVector4 steeringAxis(steeringAxisIn); steeringAxis.normalize3();

    hkVector4 relA; relA.setSub4(pivot, bodyATransform.trans);
    m_transformA.trans.setRotatedInverseDir(bodyATransform.rot, relA);
    hkVector4 relB; relB.setSub4(pivot, bodyBTransform.trans);
    m_transformB.trans.setRotatedInverseDir(bodyBTransform.rot, relB);
    m_transformA.getRotation().setIdentity();

    m_transformB.rot.getColumn(0).setRotatedInverseDir(bodyBTransform.rot, suspensionAxis);
    calculatePerpendicularVector(m_transformB.rot.getColumn(0), m_transformB.rot.getColumn(1));
    m_transformB.rot.getColumn(1).normalize3();
    m_transformB.rot.getColumn(2).setCross(m_transformB.rot.getColumn(0), m_transformB.rot.m_col1);

    hkRotation& steerA = m_steeringA; hkRotation& steerB = m_steeringB;
    steerA.getColumn(0).setRotatedInverseDir(bodyATransform.rot, axle);
    steerB.m_col0.setRotatedInverseDir(bodyBTransform.rot, axle);
    m_initialAxleInB = steerB.m_col0;
    steerA.getColumn(1).setRotatedInverseDir(bodyATransform.rot, steeringAxis);
    steerB.getColumn(1).setRotatedInverseDir(bodyBTransform.rot, steeringAxis);
    m_initialSteeringAxisInB = steerB.m_col1;
    steerA.m_col2.setCross(steerA.m_col0, steerA.getColumn(1));
    steerB.getColumn(2).setCross(steerB.m_col0, steerB.getColumn(1));
}

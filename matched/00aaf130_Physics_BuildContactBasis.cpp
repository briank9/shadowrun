// STATUS: 68.4% Same length. SP1 x87 ordering differs for normalization and cross products, plus axis selection branches
// FLAGS: /O2 /Gy
#include <math.h>
typedef float hkReal;
namespace hkMath {
    inline hkReal fabs(hkReal r) { return fabsf(r); }
}
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    hkReal& operator()(int i) { return (&x)[i]; }
    const hkReal& operator()(int i) const { return (&x)[i]; }
    void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
    void setZero4() { x = y = z = w = 0.0f; }
    hkReal lengthSquared3() const { return x * x + y * y + z * z; }
    void mul4(hkReal s) { x *= s; y *= s; z *= s; w *= s; }
    __forceinline hkReal inverseLength3() const {
        hkReal l2 = lengthSquared3();
        return l2 != 0.0f ? 1.0f / (hkReal)sqrt(l2) : 0.0f;
    }
    __forceinline void normalize3() {
        hkReal d = lengthSquared3();
        hkReal inv;
        if (d != 0.0f) inv = 1.0f / (hkReal)sqrt(d);
        else inv = 0.0f;
        mul4(inv);
    }
    void setCross(const hkVector4& v1, const hkVector4& v2) {
        const hkReal nx = v1(1) * v2(2) - v1(2) * v2(1);
        const hkReal ny = v1(2) * v2(0) - v1(0) * v2(2);
        const hkReal nz = v1(0) * v2(1) - v1(1) * v2(0);
        set(nx, ny, nz, 0.0f);
    }
    void setSub4(const hkVector4& a, const hkVector4& b) {
        x = a.x - b.x;
        y = a.y - b.y;
        z = a.z - b.z;
        w = a.w - b.w;
    }
    void set4(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    struct hkRotation;
    void setRotatedInverseDir(const hkRotation& r, const hkVector4& v);   // 0xb3c140
};
struct hkVector4::hkRotation {
    hkVector4 col[3];
    void setIdentity() {
        col[0].set(0, 0, 0, 0);
        col[1].set(0, 0, 0, 0);
        col[2].set(0, 0, 0, 0);
        col[0].x = 1.0f;
        col[1].y = 1.0f;
        col[2].z = 1.0f;
    }
};
typedef hkVector4::hkRotation hkRotation;
struct hkTransform { hkRotation rot; hkVector4 trans; const hkRotation& getRotation() const { return rot; } };

__forceinline void calculatePerpendicularVector(const hkVector4& vectorIn, hkVector4& biVectorOut)
{
    int min, ok1;
    hkReal a0 = hkMath::fabs(vectorIn(0));
    hkReal a1 = hkMath::fabs(vectorIn(1));
    hkReal a2 = hkMath::fabs(vectorIn(2));
    if (a1 < a0) { a0 = a1; min = 1; ok1 = 0; }
    else { ok1 = 1; min = 0; }
    int ok2 = 2;
    if (a2 < a0) ok2 = min;
    biVectorOut.setZero4();
    biVectorOut(ok1) = vectorIn(ok2);
    biVectorOut(ok2) = -vectorIn(ok1);
}

struct ConstraintData {
    char pad[0x20];
    hkTransform localA, localB;
    char padA0[0x30];
    hkRotation frameA, frameB;
    char pad130[0x10];
    hkVector4 referenceAxis, referenceNormal;

    void Physics_BuildContactBasis(const hkTransform& bodyA, const hkTransform& bodyB,
        const hkVector4& pivot, const hkVector4& axis, const hkVector4& direction, const hkVector4& normal);
};

// FUNCTION: 00aaf130
void ConstraintData::Physics_BuildContactBasis(const hkTransform& bodyA, const hkTransform& bodyB,
    const hkVector4& pivot, const hkVector4& axis, const hkVector4& direction, const hkVector4& normal)
{
    hkVector4 unitAxis = axis;
    unitAxis.mul4(unitAxis.inverseLength3());
    hkVector4 unitNormal = normal;
    unitNormal.mul4(unitNormal.inverseLength3());

    hkVector4 offsetA, offsetB;
    offsetA.setSub4(pivot, bodyA.trans);
    localA.trans.setRotatedInverseDir(bodyA.rot, offsetA);
    offsetB.setSub4(pivot, bodyB.trans);
    localB.trans.setRotatedInverseDir(bodyB.rot, offsetB);
    localA.rot.setIdentity();
    localB.rot.col[0].setRotatedInverseDir(bodyB.rot, direction);
    calculatePerpendicularVector(localB.rot.col[0], localB.rot.col[1]);
    localB.rot.col[1].normalize3();
    localB.rot.col[2].setCross(localB.rot.col[0], localB.rot.col[1]);

    hkRotation& a = frameA;
    hkRotation& b = frameB;
    a.col[0].setRotatedInverseDir(bodyA.rot, unitAxis);
    b.col[0].setRotatedInverseDir(bodyB.rot, unitAxis);
    referenceAxis.set4(b.col[0]);
    a.col[1].setRotatedInverseDir(bodyA.rot, unitNormal);
    b.col[1].setRotatedInverseDir(bodyB.rot, unitNormal);
    referenceNormal.set4(b.col[1]);
    a.col[2].setCross(a.col[0], a.col[1]);
    b.col[2].setCross(b.col[0], b.col[1]);
}

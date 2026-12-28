// COMPILER: RTM
// STATUS: MATCH with filler (marked; 64.3% without it, 487 B)
// FLAGS: /O2 /Gy
// DOES: [Physics] Sets a limited hinge from the transforms of both bodies, a point and an axis.
// NAME: hkLimitedHingeConstraintData_setInWorldSpace
// hkLimitedHingeConstraintData::setInWorldSpace(bodyA, bodyB, pivot, axis)
#include <math.h>
typedef float hkReal;
namespace hkMath {
    inline hkReal fabs(hkReal r) { return fabsf(r); }
}
struct hkTransform;
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    hkReal& operator()(int i) { return (&x)[i]; }
    const hkReal& operator()(int i) const { return (&x)[i]; }
    void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
    void setZero4() { x = y = z = w = 0.0f; }
    hkReal lengthSquared3() const { return x * x + y * y + z * z; }
    void mul4(hkReal s) { x = s * x; y = s * y; z = s * z; w = s * w; }
    __forceinline void normalize3() {
        hkReal l2 = lengthSquared3();
        hkReal inv;
        if (l2 != 0.0f) inv = 1.0f / (hkReal)sqrt(l2);
        else inv = 0.0f;
        mul4(inv);
    }
    void setCross(const hkVector4& v1, const hkVector4& v2) {
        const hkReal nx = v1(1) * v2(2) - v1(2) * v2(1);
        const hkReal ny = v1(2) * v2(0) - v1(0) * v2(2);
        const hkReal nz = v1(0) * v2(1) - v1(1) * v2(0);
        set(nx, ny, nz, 0.0f);
    }
    struct hkRotation;
    void setRotatedInverseDir(const hkRotation& r, const hkVector4& v);        // 0xb3c140
    void setTransformedInversePos(const hkTransform& t, const hkVector4& v);   // 0xb3c030
};
struct hkVector4::hkRotation { hkVector4 col[3]; };
typedef hkVector4::hkRotation hkRotation;
struct hkTransform { hkRotation rot; hkVector4 trans; const hkRotation& getRotation() const { return rot; } };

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

struct ConstraintData {
    char pad[0x20];
    hkTransform transA;   // 0x20
    hkTransform transB;   // 0x60
    void setInWorldSpace(const hkTransform& bodyA, const hkTransform& bodyB, const hkVector4& pivot, const hkVector4& axis);
};

// FUNCTION: 00aba4d0
void ConstraintData::setInWorldSpace(const hkTransform& bodyA, const hkTransform& bodyB, const hkVector4& pivot, const hkVector4& axis)
{
    hkVector4 perp;
    calculatePerpendicularVector(axis, perp);
    perp.normalize3();
    perp.y = perp.y;  // FILLER: no-code self-assigns; all three are needed for the original reload order and length
    perp.x = perp.x;  // FILLER: see above
    perp.z = perp.z;  // FILLER: see above
    hkVector4 perp2;
    perp2.setCross(axis, perp);

    transA.rot.col[0].setRotatedInverseDir(bodyA.getRotation(), axis);
    transA.rot.col[1].setRotatedInverseDir(bodyA.getRotation(), perp);
    transA.rot.col[2].setRotatedInverseDir(bodyA.getRotation(), perp2);
    transA.trans.setTransformedInversePos(bodyA, pivot);
    transB.rot.col[0].setRotatedInverseDir(bodyB.getRotation(), axis);
    transB.rot.col[1].setRotatedInverseDir(bodyB.getRotation(), perp);
    transB.rot.col[2].setRotatedInverseDir(bodyB.getRotation(), perp2);
    transB.trans.setTransformedInversePos(bodyB, pivot);
}

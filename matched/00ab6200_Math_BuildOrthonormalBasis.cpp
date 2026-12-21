// STATUS: 97.2% Havok mul4 local copy (hkReal s = hkReal(rs)) + l2=(x*x)+(y*y)+(z*z) fixed mul4 z; 3 setCross products still load v2 first (all 64 operand orders identical)
// COMPILER: RTM
// FLAGS: /O2 /Gy
// hkpPointToPlaneConstraintData::setInWorldSpace(bodyA, bodyB, pivot, planeNormal)
#include <math.h>
typedef float hkReal;
namespace hkMath {
    inline hkReal fabs(hkReal r) { return fabsf(r); }
}
struct hkTransform;
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    hkReal& operator()(int i) { return (&x)[i]; }
    const hkReal& operator()(int i) const { return (&x)[i]; }
    void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
    void setZero4() { x = y = z = w = 0.0f; }
    hkReal lengthSquared3() const { return x * x + y * y + z * z; }
    void mul4(hkReal rs) { hkReal s = hkReal(rs); x *= s; y *= s; z *= s; w *= s; }
    __forceinline hkReal lengthInverse3() const { hkReal l2 = (x*x) + (y*y) + (z*z); hkReal inv; if (l2 != 0.0f) inv = 1.0f / (hkReal)sqrt(l2); else inv = 0.0f; return inv; }
    __forceinline void normalize3() {
        mul4(lengthInverse3());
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
struct hkVector4::hkRotation {
    hkVector4 col[3];
    hkVector4& getColumn(int i) { return col[i]; }
    __forceinline void setIdentity() {
        hkVector4 zero; zero.setZero4();
        col[0] = zero; col[1] = zero; col[2] = zero;
        col[0](0) = 1.0f; col[1](1) = 1.0f; col[2](2) = 1.0f;
    }
};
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
    short linType;        // 0xa0
    unsigned char axisIndex;  // 0xa2
    void setInWorldSpace(const hkTransform& bodyA, const hkTransform& bodyB, const hkVector4& pivot, const hkVector4& planeNormal);
};

// FUNCTION: 00ab6200
void ConstraintData::setInWorldSpace(const hkTransform& bodyA, const hkTransform& bodyB, const hkVector4& pivot, const hkVector4& planeNormal)
{
    transA.trans.setTransformedInversePos(bodyA, pivot);
    transB.trans.setTransformedInversePos(bodyB, pivot);
    transA.rot.setIdentity();
    int axisIndex = this->axisIndex;
    hkVector4* baseB = &transB.rot.getColumn(0);
    baseB[axisIndex].setRotatedInverseDir(bodyB.getRotation(), planeNormal);
    calculatePerpendicularVector(baseB[axisIndex], baseB[(axisIndex + 1) % 3]);
    baseB[(axisIndex + 1) % 3].normalize3();
    baseB[(axisIndex + 2) % 3].setCross(baseB[axisIndex], baseB[(axisIndex + 1) % 3]);
}

// STATUS: 55.7% SP1 axis-index branches, x87 normalization and matrix operand scheduling differ
// FLAGS: /O2 /Gy
// Convert a world-space axis and pivot into each body's local frame.
#include <math.h>
typedef float hkReal;
namespace hkMath {
    inline hkReal fabs(hkReal r) { return fabsf(r); }
}
struct hkTransform;
struct hkRotation;
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    hkReal& operator()(int i) { return (&x)[i]; }
    const hkReal& operator()(int i) const { return (&x)[i]; }
    void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
    void setZero4() { x = y = z = w = 0.0f; }
    hkReal lengthSquared3() const { return x * x + y * y + z * z; }
    void mul4(hkReal s) { x *= s; y *= s; z *= s; w *= s; }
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
    void rotateInverse(const hkRotation& m, const hkVector4& b);
    void setTransformedInversePos(const hkTransform& t, const hkVector4& v);   // 0xb3c030
};
struct hkRotation {
    hkVector4 col[3];
    __forceinline void setMulInverse(const hkRotation& a, const hkRotation& b) {
        hkRotation m;
        m.col[0].x = a.col[0].x; m.col[0].y = a.col[0].y; m.col[0].z = a.col[0].z;
        m.col[1].x = a.col[1].x; m.col[1].y = a.col[1].y; m.col[1].z = a.col[1].z;
        m.col[2].x = a.col[2].x; m.col[2].y = a.col[2].y; m.col[2].z = a.col[2].z;
        int i = 2;
        do {
            col[i].rotateInverse(m, b.col[i]);
        } while (--i >= 0);
    }
};
__forceinline void hkVector4::rotateInverse(const hkRotation& m, const hkVector4& b) {
    hkReal x0 = b.x, y0 = b.y, z0 = b.z;
    x = x0 * m.col[0].x + y0 * m.col[0].y + z0 * m.col[0].z;
    y = x0 * m.col[1].x + y0 * m.col[1].y + z0 * m.col[1].z;
    z = x0 * m.col[2].x + y0 * m.col[2].y + z0 * m.col[2].z;
    w = 0.0f;
}
struct hkTransform { hkRotation rot; hkVector4 trans; };

__forceinline void calculatePerpendicularVector(const hkVector4& vectorIn, hkVector4& biVectorOut)
{
    int ok1, min;

    hkReal a0 = hkMath::fabs(vectorIn(0));
    hkReal a1 = hkMath::fabs(vectorIn(1));
    hkReal a2 = hkMath::fabs(vectorIn(2));

    if (a1 < a0) {
        min = 1;
        ok1 = 0;
        a0 = a1;
    } else {
        ok1 = 1;
        min = 0;
    }
    int ok2 = 2;
    if (a2 < a0) {
        ok2 = min;
    }
    biVectorOut.setZero4();
    biVectorOut(ok1) = vectorIn(ok2);
    biVectorOut(ok2) = -vectorIn(ok1);
}

struct hkPrismaticConstraintData {
    char pad[0x20];
    hkTransform transA, transB;
    void setInWorldSpace(const hkTransform& bodyA, const hkTransform& bodyB,
                         const hkVector4& pivot, const hkVector4& axis);
};

// FUNCTION: 00ab4630
void hkPrismaticConstraintData::setInWorldSpace(const hkTransform& bodyA, const hkTransform& bodyB,
                                                const hkVector4& pivot, const hkVector4& axis)
{
    hkRotation basis;
    basis.col[0] = axis;
    basis.col[0].normalize3();
    calculatePerpendicularVector(basis.col[0], basis.col[1]);
    basis.col[1].normalize3();
    basis.col[2].setCross(basis.col[0], basis.col[1]);
    transA.rot.setMulInverse(bodyA.rot, basis);
    transB.rot.setMulInverse(bodyB.rot, basis);
    transA.trans.setTransformedInversePos(bodyA, pivot);
    transB.trans.setTransformedInversePos(bodyB, pivot);
}

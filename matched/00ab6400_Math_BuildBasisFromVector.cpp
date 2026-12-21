// STATUS: 98.9% lengthSquared3 as (x*x)+(y*y)+(z*z) fixed the normalize z operand; one setCross product (last term) still loads v1 first
// FLAGS: /O2 /Gy
#include <math.h>
typedef float hkReal;
namespace hkMath {
    inline hkReal fabs(hkReal r) { return fabsf(r); }
}
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    hkReal& operator()(int i) { return (&x)[i]; }
    const hkReal& operator()(int i) const { return (&x)[i]; }
    void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
    void setZero4() { x = y = z = w = 0.0f; }
    __forceinline void mul4(hkReal rs) { hkReal s = hkReal(rs); x *= s; y *= s; z *= s; w *= s; }
    hkReal lengthSquared3() const { return (x*x) + (y*y) + (z*z); }
    __forceinline void normalize3() {
        hkReal l2 = lengthSquared3();
        hkReal inv;
        if (l2 != 0.0f) inv = 1.0f / (hkReal)sqrt(l2);
        else inv = 0.0f;
        x *= inv; y *= inv; z *= inv; w *= inv;
    }
    void setCross(const hkVector4& v1, const hkVector4& v2) {
        const hkReal nx = v1(1) * v2(2) - v1(2) * v2(1);
        const hkReal ny = v1(2) * v2(0) - v1(0) * v2(2);
        const hkReal nz = v1(0) * v2(1) - v1(1) * v2(0);
        set(nx, ny, nz, 0.0f);
    }
};
struct hkRotation {
    hkVector4 col[3];
    hkVector4& getColumn(int i) { return col[i]; }
    __forceinline void setIdentity() {
        hkVector4 zero; zero.setZero4();
        col[0] = zero; col[1] = zero; col[2] = zero;
        col[0](0) = 1.0f; col[1](1) = 1.0f; col[2](2) = 1.0f;
    }
};
struct hkTransform { hkRotation rot; hkVector4 trans; };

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

struct hkPointToPlaneConstraintData {
    char pad[0x20];
    hkTransform transA, transB;
    short linType;
    unsigned char axisIndex;
    void setInBodySpace(const hkVector4& pivotA, const hkVector4& pivotB, const hkVector4& normalB);
};

// FUNCTION: 00ab6400
void hkPointToPlaneConstraintData::setInBodySpace(const hkVector4& pivotA, const hkVector4& pivotB,
                                                  const hkVector4& normalB)
{
    transA.trans = pivotA;
    transB.trans = pivotB;
    transA.rot.setIdentity();
    int axis = axisIndex;
    hkVector4* baseB = &transB.rot.getColumn(0);
    baseB[axis] = normalB;
    calculatePerpendicularVector(baseB[axis], baseB[(axis + 1) % 3]);
    baseB[(axis + 1) % 3].normalize3();
    hkVector4& last = baseB[(axis + 2) % 3];
    last.setCross(baseB[axis], baseB[(axis + 1) % 3]);
}

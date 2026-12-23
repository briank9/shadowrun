// STATUS: 85.6% only the axis-index code of calculatePerpendicularVector differs; all x87 code matches
// NOTE: the original looks like VS2005 RTM code. The stock Havok form (int min = 0, ok1 = 1, ok2 = 2;
// if (a1 < a0) { ok1 = 0; min = 1; a0 = a1; } if (a2 < a0) { ok2 = min; min = 2; }) differs in only 3 instructions, but SP1 turns
// mov ecx,1 / mov esi,2 / mov edx,1 into shorter lea forms, which shifts the bytes (24.3%). The unsigned char ok2 is only there to keep
// the length close under SP1. With RTM installed, use the stock form and // COMPILER: RTM (untested here).
// NOTE: the self-assigns (r.m_col0.y, basis.m_col0.x) and the second helper copies (...B) are no-code knobs for x87 operand order.
// FLAGS: /O2 /Gy
#include <math.h>
typedef float hkReal;
namespace hkMath {
    __forceinline hkReal fabs(hkReal r) { return ::fabsf(r); }
}
__forceinline hkReal sqrtInv(hkReal r) { return 1.0f / (hkReal)::sqrt(r); }
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    hkVector4() {}
    __forceinline hkVector4(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
    __forceinline void setZero4() { x = y = z = w = 0.0f; }
    __forceinline hkReal dot3(const hkVector4& a) const { return x * a.x + y * a.y + z * a.z; }
    __forceinline hkReal lengthInverse3() const {
        hkReal l2 = dot3(*this);
        return l2 ? sqrtInv(l2) : 0;
    }
    __forceinline void mul4(hkReal s) { x *= s; y *= s; z *= s; w *= s; }
    __forceinline void normalize3() { mul4(lengthInverse3()); }
    __forceinline hkReal dot3B(const hkVector4& a) const { return x * a.x + y * a.y + z * a.z; }
    __forceinline hkReal lengthInverse3B() const {
        hkReal l2 = dot3B(*this);
        hkReal inv;
        if (l2 != 0.0f) inv = 1.0f / (hkReal)::sqrt(l2);
        else inv = 0.0f;
        return inv;
    }
    __forceinline void mul4B(hkReal s) { x *= s; y *= s; z *= s; w *= s; }
    __forceinline void normalize3B() { mul4B(lengthInverse3B()); }
    __forceinline void setCross(const hkVector4& a, const hkVector4& b) {
        const hkReal ny = a.z * b.x - a.x * b.z;
        const hkReal nz = a.x * b.y - a.y * b.x;
        const hkReal& yval = ny; const hkReal& zval = nz;
        x = a.y * b.z - a.z * b.y;
        y = yval; z = zval; w = 0.0f;
    }
    void setTransformedInversePos(const struct hkTransform& t, const hkVector4& v);
};
struct hkRotation {
    hkVector4 m_col0, m_col1, m_col2;
    hkVector4& getColumn(int i) { return (&m_col0)[i]; }
    const hkVector4& getColumn(int i) const { return (&m_col0)[i]; }
    __forceinline void setMulInverseMul(const hkRotation& a, const hkRotation& b) {
        hkRotation r = a;
        r.m_col0.y = r.m_col0.y;
        int i = 2;
        do {
            const hkVector4& col = b.getColumn(i);
            hkReal x = col.x; hkReal y = col.y; hkReal z = col.z;
            getColumn(i).set(r.m_col0.x * x + r.m_col0.y * y + r.m_col0.z * z, r.m_col1.x * x + r.m_col1.y * y + r.m_col1.z * z, r.m_col2.x * x + r.m_col2.y * y + r.m_col2.z * z, 0.0f);
        } while (--i >= 0);
    }
    __forceinline void setMulInverseMulB(const hkRotation& a, const hkRotation& b) {
        hkRotation r = a;
        int i = 2;
        do {
            const hkVector4& col = b.getColumn(i);
            hkReal x = col.x; hkReal y = col.y; hkReal z = col.z;
            getColumn(i).set(r.m_col0.x * x + r.m_col0.y * y + r.m_col0.z * z, r.m_col1.x * x + r.m_col1.y * y + r.m_col1.z * z, r.m_col2.x * x + r.m_col2.y * y + r.m_col2.z * z, 0.0f);
        } while (--i >= 0);
    }
};
struct hkTransform { hkRotation m_rotation; hkVector4 m_translation; };

__forceinline void calculatePerpendicularVector(const hkVector4& vectorIn, hkVector4& biVectorOut)
{
    int ok1 = 1;
    int min = 0;
    unsigned char ok2 = 2;   // stock Havok: int (see NOTE)
    hkReal a0 = hkMath::fabs(vectorIn(0));
    hkReal a1 = hkMath::fabs(vectorIn(1));
    hkReal a2 = hkMath::fabs(vectorIn(2));
    if (a1 < a0) { ok1 = 0; min = 1; a0 = a1; }
    ok2 = (a2 < a0) ? (unsigned char)min : 2;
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
    basis.m_col0 = axis;
    basis.m_col0.x = basis.m_col0.x;
    basis.m_col0.normalize3();
    hkVector4& col = basis.m_col1;
    calculatePerpendicularVector(basis.m_col0, col);
    col.normalize3B();
    basis.m_col2.setCross(basis.m_col0, col);
    transA.m_rotation.setMulInverseMul(bodyA.m_rotation, basis);
    transB.m_rotation.setMulInverseMulB(bodyB.m_rotation, basis);
    transA.m_translation.setTransformedInversePos(bodyA, pivot);
    transB.m_translation.setTransformedInversePos(bodyB, pivot);
}

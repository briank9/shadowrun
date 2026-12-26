// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Sets a ragdoll joint from the transforms of both bodies, a point, the axis for twisting and a second axis.
// NAME: hkRagdollConstraintData_setInWorldSpace
#include <math.h>
typedef float hkReal;

struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    hkVector4() {}
    __forceinline hkVector4(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
    __forceinline hkReal dot3(const hkVector4& a) const { return x * a.x + y * a.y + z * a.z; }
    __forceinline hkReal lengthInverse3() const {
        hkReal l2 = dot3(*this);
        hkReal inv;
        if (l2 != 0.0f) inv = 1.0f / (hkReal)::sqrt(l2);
        else inv = 0.0f;
        return inv;
    }
    __forceinline void mul4(hkReal s) { x *= s; y *= s; z *= s; w *= s; }
    __forceinline void normalize3() { mul4(lengthInverse3()); }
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
        int i = 2;
        do {
            const hkVector4& col = b.getColumn(i);
            hkReal x = col.x; hkReal y = col.y; hkReal z = col.z;
            getColumn(i).set(
                r.m_col0.x * x + r.m_col0.y * y + r.m_col0.z * z,
                r.m_col1.x * x + r.m_col1.y * y + r.m_col1.z * z,
                r.m_col2.x * x + r.m_col2.y * y + r.m_col2.z * z, 0.0f);
        } while (--i >= 0);
    }
};
struct hkTransform {
    hkRotation m_rotation;
    hkVector4 m_translation;
};
struct ConstraintData {
    char pad[0x20];
    hkTransform frameA;
    hkTransform frameB;
    char padA0[0x10];
    hkRotation reference;
    void setInWorldSpace(const hkTransform& a, const hkTransform& b, const hkVector4& pivot,
                         const hkVector4& axis, const hkVector4& perpendicular);
};

// FUNCTION: 00ae35b0
void ConstraintData::setInWorldSpace(const hkTransform& a, const hkTransform& b, const hkVector4& pivot,
                                     const hkVector4& axis, const hkVector4& perpendicular)
{
    hkRotation basis;
    basis.m_col0 = axis;
    basis.m_col0.normalize3();
    hkVector4& col = basis.m_col1;
    col = perpendicular;
    col.normalize3();
    basis.m_col2.setCross(basis.m_col0, col);

    frameA.m_rotation.setMulInverseMul(a.m_rotation, basis);
    frameB.m_rotation.setMulInverseMul(b.m_rotation, basis);
    frameA.m_translation.setTransformedInversePos(a, pivot);
    frameB.m_translation.setTransformedInversePos(b, pivot);
    reference = frameB.m_rotation;
}

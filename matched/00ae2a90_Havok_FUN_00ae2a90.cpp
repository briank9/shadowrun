// STATUS: 99.1% hkpRagdollConstraintData::setInBodySpace; left: three x87 multiplies with their two operands swapped
// NOTE: padU() is an empty reference helper that adds no code; six calls before the first statement only fix the x87 load order
// FLAGS: /O2 /Gy
// NOTE: J_ (x ? x : x) emits no code; mul4D and setCrossA are copies of mul4 and setCross that only change the x87 operand order at one call.
#include <math.h>
typedef float hkReal;
template<class T> __forceinline T J_(T x) { return x ? x : x; }
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
    __forceinline hkReal dot3(const hkVector4& a) const { return (x * a.x) + (y * a.y) + (z * a.z); }
    __forceinline hkReal lengthInverse3() const { hkReal l2 = dot3(*this); hkReal inv; if (l2 != 0.0f) inv = 1.0f / (hkReal)::sqrt(l2); else inv = 0.0f; return inv; }
    __forceinline void mul4(hkReal rs) { x *= rs; y *= rs; z *= rs; w *= rs; }
    __forceinline void normalize3() { mul4(lengthInverse3()); }
    __forceinline void mul4D(hkReal rs) { x *= rs; y *= rs; z = rs * J_(&z)[0]; w *= rs; }
    __forceinline void normalize3D() { mul4D(lengthInverse3()); }
    __forceinline void setCrossA(const hkVector4& v1, const hkVector4& v2) { const hkReal nx = v1(1)*v2(2) - v1(2)*v2(1); const hkReal ny = v1(2)*v2(0) - (v1(0)*v2(2)); const hkReal nz = v1(0)*v2(1) - v1(1)*v2(0); set(nx, ny, nz, 0.0f); }
    __forceinline void setCross(const hkVector4& v1, const hkVector4& v2) { const hkReal nx = v1(1)*v2(2) - v1(2)*v2(1); const hkReal ny = v1(2)*v2(0) - v1(0)*v2(2); const hkReal nz = v1(0)*v2(1) - v1(1)*v2(0); set(nx, ny, nz, 0.0f); }
};
struct hkRotation {
    hkVector4 m_col0, m_col1, m_col2;
    __forceinline hkVector4& getColumn(int i) { return (&m_col0)[i]; }
};
struct hkTransform { hkRotation m_rotation; hkVector4 m_translation; __forceinline hkRotation& getRotation() { return m_rotation; } __forceinline hkVector4& getTranslation() { return m_translation; } };
struct hkRagdollConstraintData {
    char pad_00[0x20];
    hkTransform m_transformA;     // +0x20
    hkTransform m_transformB;     // +0x60
    char pad_a0[0x10];
    hkRotation m_targetFrame;     // +0xb0
    void setInBodySpace(const hkVector4& pivotA, const hkVector4& pivotB, const hkVector4& planeAxisA, const hkVector4& planeAxisB, const hkVector4& twistAxisA, const hkVector4& twistAxisB);
};
extern const hkReal g_unusedReal;
__forceinline void padU() { const hkReal& u = g_unusedReal; }
// FUNCTION: 00ae2a90
void hkRagdollConstraintData::setInBodySpace(const hkVector4& pivotA, const hkVector4& pivotB, const hkVector4& planeAxisA, const hkVector4& planeAxisB, const hkVector4& twistAxisA, const hkVector4& twistAxisB)
{

    hkRotation& baseA = m_transformA.getRotation(); padU(); padU(); padU(); padU(); padU(); padU(); baseA.getColumn(0) = twistAxisA; baseA.getColumn(0).normalize3();
    baseA.getColumn(1) = planeAxisA; baseA.getColumn(1).normalize3();
    baseA.getColumn(2).setCrossA(baseA.getColumn(0), baseA.getColumn(1));
    m_transformA.getTranslation() = pivotA;
    m_transformB.m_rotation.getColumn(0) = twistAxisB; m_transformB.m_rotation.getColumn(0).normalize3();
    hkVector4& c1B = m_transformB.m_rotation.getColumn(1); c1B = planeAxisB; c1B.normalize3D();
    m_transformB.m_rotation.getColumn(2).setCross(m_transformB.m_rotation.getColumn(0), c1B);
    m_transformB.getTranslation() = pivotB;
    m_targetFrame.m_col0 = m_transformB.m_rotation.m_col0; m_targetFrame.m_col1 = m_transformB.m_rotation.m_col1; m_targetFrame.m_col2 = m_transformB.m_rotation.m_col2;
}

// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Sets the two end points of a spring in body space and takes their distance as its length at rest.
// NAME: hkSpringAction_setPositionsInBodySpace_00b53390
#include <math.h>
typedef float hkReal;
struct hkTransform;
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    void setTransformedPos(const hkTransform& t, const hkVector4& v);
    inline void operator=(const hkVector4& o) { x = o.x; y = o.y; z = o.z; w = o.w; }
    inline void setSub4(const hkVector4& a, const hkVector4& b) {
        x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w;
    }
    inline hkReal lengthSquared3() const { return x * x + y * y + z * z; }
};
inline hkReal hkSqrt(hkReal r) { return (hkReal)sqrt(r); }

struct Body {
    char pad[0xb0];
    char m_transform[0x40];
};

struct Constraint {
    char pad0[0x18];
    Body* m_bodyA;          // 0x18
    Body* m_bodyB;          // 0x1c
    char pad1[0x30 - 0x20];
    hkVector4 m_pivotA;     // 0x30
    hkVector4 m_pivotB;     // 0x40
    hkReal m_length;        // 0x50
    void set(const hkVector4& pivotA, const hkVector4& pivotB);
};

// FUNCTION: 00b53390
void Constraint::set(const hkVector4& pivotA, const hkVector4& pivotB)
{
    Body* a = m_bodyA;
    Body* b = m_bodyB;
    m_pivotA = pivotA;
    m_pivotB = pivotB;
    hkVector4 wa;
    wa.setTransformedPos(*(const hkTransform*)a->m_transform, pivotA);
    hkVector4 wb;
    wb.setTransformedPos(*(const hkTransform*)b->m_transform, pivotB);
    hkVector4 d;
    d.setSub4(wa, wb);
    m_length = hkSqrt(d.lengthSquared3());
}

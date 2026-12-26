// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Works out how much a turn along one solver row changes another row between the same two bodies; the same as beaa60.
// NAME: hk2AngJacobian_GetNonDiagonal_00beab30
// NOTE: the self-assigns b.y = b.y and a.y = a.y make no code; they only fix the x87 operand order.
// Havok: angular/linear jacobian diagonal: (J*J') weighted by both bodies' inverse masses
typedef float hkReal;
class __declspec(align(16)) hkVector4 {
public:
    hkReal x, y, z, w;
    inline void setMul4(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w; }
    inline void mul4(const hkVector4& a) { x *= a.x; y *= a.y; z *= a.z; w *= a.w; }
    inline void add4(const hkVector4& a) {  x += a.x; y = a.y + y; z += a.z; w += a.w; }
    inline hkReal horizontalAdd3() const { return x + y + z; }
};
struct hkVelocityAccumulator {
    char pad[0x30];
    hkVector4 m_invMasses;
};
struct hkJacobianElement {
    hkVector4 m_a;
    hkVector4 m_b;
    hkReal getDiag(const hkVelocityAccumulator& mA, const hkVelocityAccumulator& mB, const hkJacobianElement& o) const;
};

// FUNCTION: 00beab30
hkReal hkJacobianElement::getDiag(const hkVelocityAccumulator& mA, const hkVelocityAccumulator& mB, const hkJacobianElement& o) const
{
    hkVector4 a; a.setMul4(o.m_a, m_a);
    hkVector4 b; b.setMul4(m_b, o.m_b);
    a.mul4(mA.m_invMasses);
    b.mul4(mB.m_invMasses);
    b.y = b.y;
    a.add4(b);
    a.y = a.y;
    hkReal r = a.horizontalAdd3();
    return r;
}

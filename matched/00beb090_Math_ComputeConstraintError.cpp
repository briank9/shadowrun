// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Works out what is still missing along a solver row of a chain with a straight direction: target against the speeds of both bodies, damped.
// NAME: hkChain_CalcLinearError
// Havok x87: 3-part (linear + two angular) jacobian row velocity error against two bodies
typedef float hkReal;
class __declspec(align(16)) hkVector4 {
public:
    hkReal x, y, z, w;
    inline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    inline void mul4(hkReal s) { x *= s; y *= s; z *= s; w *= s; }
    inline void setMul4(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w; }
    inline void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
    inline hkReal horizontalAdd3() const { return x + y + z; }
};
struct Body {
    char pad[0x10];
    hkVector4 m_linVel;
    hkVector4 m_angVel;
    char pad2[0x10];
    hkVector4 m_origLinVel;
    hkVector4 m_origAngVel;
};
struct Info {
    char pad[0x40];
    hkReal m_f;
};
struct Jac {
    hkVector4 m_lin;
    hkVector4 m_angA;
    hkVector4 m_angB;
};

// FUNCTION: 00beb090
hkReal Math_ComputeConstraintError(const Jac* j, const Body* A, const Body* B, const Info* info, hkReal s, hkReal t, hkReal u)
{
    hkVector4 dAl; dAl.setSub4(A->m_linVel, A->m_origLinVel);
    hkVector4 dAa; dAa.setSub4(A->m_angVel, A->m_origAngVel);
    hkVector4 dBl; dBl.setSub4(B->m_linVel, B->m_origLinVel);
    hkVector4 dBa; dBa.setSub4(B->m_angVel, B->m_origAngVel);
    hkVector4 dl; dl.setSub4(dAl, dBl);
    hkVector4 mA; mA.setMul4(j->m_angA, dAa);
    hkVector4 mB; mB.setMul4(dBa, j->m_angB);
    dl.setMul4(j->m_lin, dl);
    mA.setAdd4(mB, mA);
    hkVector4 sd; sd.setAdd4(mA, dl);
    hkVector4 vAl = A->m_origLinVel;
    hkVector4 vAa = A->m_origAngVel;
    hkVector4 vBl = B->m_origLinVel;
    hkVector4 vBa = B->m_origAngVel;
    hkVector4 nl; nl.setSub4(vAl, vBl);
    hkVector4 nA; nA.setMul4(j->m_angA, vAa);
    hkVector4 nB; nB.setMul4(j->m_angB, vBa);
    nl.setMul4(j->m_lin, nl);
    nA.setAdd4(nB, nA);
    hkVector4 sv; sv.setAdd4(nA, nl);
    hkReal f = s * info->m_f;
    sv.mul4(f);
    sd.mul4(t);
    hkVector4 r4; r4.setAdd4(sv, sd);
    hkReal r = s * u - r4.horizontalAdd3();
    return r;
}

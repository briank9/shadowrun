// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Works out what is still missing along a turning row of a chain: target against the speeds of both bodies, damped.
// NAME: hkChain_CalcAngularError
// Havok x87: relative velocity of a jacobian row against two bodies' accumulated/original velocities
typedef float hkReal;
class __declspec(align(16)) hkVector4 {
public:
    hkReal x, y, z, w;
    inline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    inline void mul4(const hkVector4& a) { x *= a.x; y *= a.y; z *= a.z; w *= a.w; }
    inline void mul4(hkReal s) { x *= s; y *= s; z *= s; w *= s; }
    inline void setMul4(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w; }
    inline void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
    inline void add4(const hkVector4& a) { x += a.x; y += a.y; z += a.z; w += a.w; }
    inline hkReal horizontalAdd3() const { return x + y + z; }
};
struct Body {
    char pad[0x20];
    hkVector4 m_vel;
    char pad2[0x20];
    hkVector4 m_origVel;
};
struct Info {
    char pad[0x40];
    hkReal m_f;
};
struct Jac {
    hkVector4 m_a;
    hkVector4 m_b;
};

// FUNCTION: 00beb710
hkReal Constraint_ComputeRelVelocity(const Jac* j, const Body* A, const Body* B, const Info* info, hkReal s, hkReal t, hkReal u)
{
    hkVector4 dA; dA.setSub4(A->m_vel, A->m_origVel);
    hkVector4 dB; dB.setSub4(B->m_vel, B->m_origVel);
    hkVector4 mA; mA.setMul4(dA, j->m_a);
    hkVector4 mB; mB.setMul4(dB, j->m_b);
    hkVector4 sd; sd.setAdd4(mA, mB);
    hkVector4 vA = A->m_origVel;
    hkVector4 vB = B->m_origVel;
    hkVector4 nA; nA.setMul4(vA, j->m_a);
    hkVector4 nB; nB.setMul4(vB, j->m_b);
    hkVector4 sv; sv.setAdd4(nA, nB);
    hkReal f = s * info->m_f;
    sv.mul4(f);
    sd.mul4(t);
    hkVector4 r4; r4.setAdd4(sd, sv);
    hkReal r = s * u - r4.horizontalAdd3();
    return r;
}

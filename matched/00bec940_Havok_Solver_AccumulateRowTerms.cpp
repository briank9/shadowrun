// STATUS: 98.9% (exact size; left: the stack slots of the two loop counters are swapped, and two instruction pairs at the loop ends)
// FLAGS: /O2 /Gy /GS-
// DOES: [Physics] Powered (motorised) joint chain, e.g. ragdolls: computes the right hand side of every row, three linear and three motor rows per joint, from the current body velocities.
// NAME: hkPoweredChain_calcRhs
// Havok 4.5, called by the solver step 00bf5d30. The motor row is the same formula as 00bed170 (one row only).
typedef float hkReal;
struct Scalar { hkReal value; __forceinline Scalar(hkReal x) : value(x) {} };
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    __forceinline void mul4(hkReal s) { x *= s; y *= s; z *= s; w *= s; }
    __forceinline void mul4(Scalar s) { const hkReal r = s.value; x *= r; y *= r; z *= r; w *= r; }
    __forceinline void mul4(const hkVector4& a) { x *= a.x; y *= a.y; z *= a.z; w *= a.w; }
    __forceinline void add4(const hkVector4& a) { x += a.x; y += a.y; z += a.z; w += a.w; }
    __forceinline void setMul4(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w; }
    __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
    __forceinline hkReal horizontalAdd3() const { return x + y + z; }
};
struct hkVector8 { hkVector4 m_lin, m_ang; };
struct hkVelocityAccumulator {
    hkVector4 m_type;
    hkVector4 m_linearVel;        // +0x10
    hkVector4 m_angularVel;       // +0x20
    hkVector4 m_invMasses;        // +0x30
    hkVector4 m_linearVelStart;   // +0x40, velocities at the start of the solver step
    hkVector4 m_angularVelStart;  // +0x50
};
struct hk1Lin2AngJacobian { hkVector4 m_linear0; hkVector4 m_angular[2]; };   // m_linear0.w is the right hand side
struct hk2AngJacobian { hkVector4 m_angular[2]; };                            // m_angular[1].w is the right hand side
struct MotorAxis { hkReal m_min, m_max, m_rhs, m_tau, m_damping; };
struct MotorInfo { unsigned char m_status; MotorAxis m_axis[3]; };
struct SolverInfo { char m_pad[0x40]; hkReal m_f40; };
struct ChainSolver {
    const SolverInfo* m_info;
    int m_numConstraints;
    hkReal m_tau, m_damping;
    const hk1Lin2AngJacobian* m_linJacobians;
    const hk2AngJacobian* m_angJacobians;
    const int* m_accumulatorOffsets;
    const char* m_accumulators;
    void* m_matrices;
    const MotorInfo* m_motors;
};

__forceinline void calcLinearRow(int j, const ChainSolver* s, const hk1Lin2AngJacobian* lin, const hkVelocityAccumulator* A, const hkVelocityAccumulator* B, const hkVector4& vlA, const hkVector4& vA, const hkVector4& vlB, const hkVector4& vB, hkVector8& r)
{
    hkReal tau = s->m_tau;
    hkVector4 dlA; dlA.setSub4(A->m_linearVel, A->m_linearVelStart);
    hkVector4 dA; dA.setSub4(A->m_angularVel, A->m_angularVelStart);
    hkVector4 dlB; dlB.setSub4(B->m_linearVel, B->m_linearVelStart);
    hkVector4 dB; dB.setSub4(B->m_angularVel, B->m_angularVelStart);
    hkVector4 dl; dl.setSub4(dlA, dlB);
    hkVector4 mA; mA.setMul4(dA, lin->m_angular[0]);
    hkVector4 mB; mB.setMul4(dB, lin->m_angular[1]);
    dl.mul4(lin->m_linear0);
    mA.add4(mB);
    hkVector4 sd; sd.setAdd4(mA, dl);
    hkVector4 vl; vl.setSub4(vlA, vlB);
    hkVector4 nA; nA.setMul4(vA, lin->m_angular[0]);
    hkVector4 nB; nB.setMul4(vB, lin->m_angular[1]);
    vl.mul4(lin->m_linear0);
    nA.add4(nB);
    hkVector4 sv; sv.setAdd4(nA, vl);
    hkReal f = tau * s->m_info->m_f40;
    sv.mul4(f);
    sd.mul4(Scalar(s->m_damping));
    hkVector4 r4; r4.setAdd4(sv, sd);
    r.m_lin(j) = tau * lin->m_linear0.w - r4.horizontalAdd3();
}
__forceinline void calcMotorRow(int j, const ChainSolver* s, const hk2AngJacobian* ang, const MotorInfo& motor, const hkVelocityAccumulator* A, const hkVelocityAccumulator* B, const hkVector4& vA2, const hkVector4& vB2, hkVector8& r)
{
    hkReal tau = motor.m_axis[j].m_tau;
    hkVector4 dA; dA.setSub4(A->m_angularVel, A->m_angularVelStart);
    hkVector4 dB; dB.setSub4(B->m_angularVel, B->m_angularVelStart);
    hkVector4 mA; mA.setMul4(dA, ang->m_angular[0]);
    hkVector4 mB; mB.setMul4(dB, ang->m_angular[1]);
    hkVector4 sd; sd.setAdd4(mA, mB);
    hkVector4 nA; nA.setMul4(vA2, ang->m_angular[0]);
    hkVector4 nB; nB.setMul4(vB2, ang->m_angular[1]);
    hkVector4 sv; sv.setAdd4(nA, nB);
    hkReal f = tau * s->m_info->m_f40;
    sv.mul4(f);
    sd.mul4(Scalar(motor.m_axis[j].m_damping));
    hkVector4 r4; r4.setAdd4(sd, sv);
    r.m_ang(j) = tau * ang->m_angular[1].w - r4.horizontalAdd3();
}
// FUNCTION: 00bec940
void calcRhs(const ChainSolver* s, hkVector8* rhs)
{
    const hk1Lin2AngJacobian* linJ = s->m_linJacobians;
    const hk2AngJacobian* angJ = s->m_angJacobians;
    for (int i = 0; i < s->m_numConstraints; ++i)
    {
        const hk1Lin2AngJacobian* linI = &linJ[3 * i]; const hk2AngJacobian* angI = &angJ[3 * i];
        const int* offsets = s->m_accumulatorOffsets + i;
        int offsetA = offsets[0], offsetB = offsets[1];
        const hkVelocityAccumulator* A = (const hkVelocityAccumulator*)(s->m_accumulators + offsetA);
        const hkVelocityAccumulator* B = (const hkVelocityAccumulator*)(s->m_accumulators + offsetB);
        hkVector4 vlA = A->m_linearVelStart;
        hkVector4 vA = A->m_angularVelStart;
        hkVector4 vlB = B->m_linearVelStart;
        hkVector4 vB = B->m_angularVelStart;
        hkVector4 vA2 = A->m_angularVelStart;
        hkVector4 vB2 = B->m_angularVelStart;
        hkVector8& r = rhs[i];
        const MotorInfo& motor = s->m_motors[i];
        for (int j = 0; j < 3; ++j)
        {
            calcLinearRow(j, s, &linI[j], A, B, vlA, vA, vlB, vB, r);
            calcMotorRow(j, s, &angI[j], motor, A, B, vA2, vB2, r);
        }
        r.m_lin.w = 0.0f;
        r.m_ang.w = 0.0f;
    }
}

// STATUS: 95.6% exact length and frame, no filler; 15 of 959 rows differ by insndiff.py -s (was 95.0%, 21 rows). Left: 6 x87 operand orders and one swapped base/index pair (cl temp numbers), and one lea in the j = 1 linear row that belongs 28 rows later
// NAME: hkPoweredChain_solve
// DOES: [Physics] One solver step for a chain of joints with motors (powered chain): solves forward, limits the motors and applies the impulses.
// COMPILER: RTM
// FLAGS: /O2 /Gy /GS-
// Havok 4.5 powered chain solver step (hkPoweredChainData): solves the block tridiagonal system of a chain of
// constraints, switches motors between their limits, then applies the impulses to the velocity accumulators.
typedef float hkReal;
struct hkSimdReal { hkReal m_real; __forceinline hkSimdReal(const hkReal& r) : m_real(r) {} __forceinline operator hkReal() const { return m_real; } };
struct hkMatrix3;
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline const hkReal& getAt(int i) const { return (&x)[i]; }
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { const hkReal* p = &x; return p[i]; }
    __forceinline void setZero4() { (*this)(0) = (*this)(1) = (*this)(2) = (*this)(3) = 0.0f; }
    __forceinline void setRotatedDir(const hkMatrix3& m, const hkVector4& a);
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b(0); y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    __forceinline void setMul4(const hkSimdReal& s, const hkVector4& a) { for (int k = 0; k < 4; k++) (*this)(k) = a(k) * s; }
    __forceinline void mul4(const hkVector4& a) { x *= a.x; y *= a.y; z *= a.z; w *= a.w; }
    __forceinline void mul4L(const hkVector4& a) { hkReal* p = &x; const hkReal* q = &a.x; for (int k = 0; k < 3; k++) p[k] *= q[k]; }
    __forceinline void add4(const hkVector4& a) { (*this)(0) += a(0); (*this)(1) += a(1); (*this)(2) += a(2); (*this)(3) += a(3); }
    __forceinline void add3(const hkVector4& a) { const hkReal* q = &a.x; for (int k = 0; k < 3; k++) (*this)(k) += q[k]; }
    __forceinline void add3L(const hkVector4& a) { x += a.x; y += a.y; z += a.z; }
    __forceinline void sub3(const hkVector4& a) { const hkReal* q = &a.x; for (int k = 0; k < 3; k++) (*this)(k) -= q[k]; }
};
struct hkMatrix3 { hkVector4 m_col0, m_col1, m_col2; __forceinline const hkVector4& getColumn(int c) const { return (&m_col0)[c]; } __forceinline const hkReal& getElement(int r, int c) const { return getColumn(c)(r); } __forceinline const hkReal& operator()(int r, int c) const { return getElement(r, c); } };
struct hkMatrix6 { hkMatrix3 m_m[2][2]; };
struct hkVector8 { hkVector4 m_lin, m_ang; };

__forceinline void hkVector4::setRotatedDir(const hkMatrix3& m, const hkVector4& a)
{
    const hkReal ax = a(0); const hkReal ay = a(1); const hkReal az = a(2);
    hkVector4& d = *this; d.x = m(0,0) * ax + m(0,1) * ay + m(0,2) * az; d.y = m(1,0) * ax + m(1,1) * ay + m(1,2) * az; d.z = m(2,0) * ax + m(2,1) * ay + m(2,2) * az; d.w = 0.0f;
}
__forceinline void hkMatrix6_mulVector(hkVector8& out, const hkMatrix6& m, const hkVector8& a)
{
    hkVector8 t; t.m_lin.setRotatedDir(m.m_m[0][0], a.m_lin); out.m_lin.setRotatedDir(m.m_m[0][1], a.m_ang); t.m_ang.setRotatedDir(m.m_m[1][0], a.m_lin); out.m_ang.setRotatedDir(m.m_m[1][1], a.m_ang); hkVector4& ol = out.m_lin; hkVector4& oa = out.m_ang; ol.add4(t.m_lin); oa.add4(t.m_ang);
}

struct hkVelocityAccumulator {
    __forceinline const hkVector4& getInvMasses() const { return m_invMasses; }
    __forceinline hkVector4& getAngularVel() { return m_angularVel; }
    hkVector4 m_type;
    hkVector4 m_linearVel;       // +0x10
    hkVector4 m_angularVel;      // +0x20
    hkVector4 m_invMasses;       // +0x30
};
struct hk1Lin2AngJacobian {
    hkVector4 m_linear0;
    hkVector4 m_angular[2];
};
struct hk2AngJacobian {
    hkVector4 m_angular[2];
};
struct Row { hkMatrix6 m_m[5]; };
struct MotorInfo {
    unsigned char m_status;                                   // two bits per axis
    struct { hkReal m_min, m_max, m_rhs, m_tau, m_damping; } m_axis[3];
};
struct SolverInfo;
struct StepInfo { hkReal m_pad, m_invDt; };
struct ChainHeader {
    int m_pad0;
    unsigned short m_numConstraints;                          // +0x04
    unsigned short m_pad6;
    int m_pad8[4];
    hkReal m_f18, m_f1c;
    // buffer behind the header: linear jacobians, angular jacobians, matrices, velocities, right hand sides, offsets, motors
    __forceinline hk1Lin2AngJacobian* getLinJacobians() { return (hk1Lin2AngJacobian*)(this + 1); }
    __forceinline hk2AngJacobian* getAngJacobians(int n) { return (hk2AngJacobian*)(getLinJacobians() + 3 * n); }
    __forceinline Row* getMatrices(int n) { return (Row*)(getAngJacobians(n) + 3 * n); }
    __forceinline hkVector8* getVelocities(int n) { return (hkVector8*)(getMatrices(n) + n); }
    __forceinline hkVector8* getRhs(int n) { return getVelocities(n) + n + 1; }
    __forceinline int* getAccumulatorOffsets(int n) { return (int*)(getRhs(n) + n); }
    __forceinline MotorInfo* getMotors(int n) { return (MotorInfo*)(getAccumulatorOffsets(n) + n + 1); }
};
struct ChainSolver {
    __forceinline const hk2AngJacobian* getAng() const { return m_angJacobians; }
    const SolverInfo* m_info;
    int m_numConstraints;
    hkReal m_f18, m_f1c;
    hk1Lin2AngJacobian* m_linJacobians;
    hk2AngJacobian* m_angJacobians;
    const int* m_accumulatorOffsets;
    char* m_accumulators;
    Row* m_matrices;
    MotorInfo* m_motors;
    hkVector8* m_velocities;
    hkVector8* m_rhs;
};
void calcRhs(const ChainSolver* s, hkVector8* rhs);                                          // 0xbec940
void setMotorLimitRhs(int constraint, int axis, const MotorInfo* motors, hkVector8* rhs);    // 0xbebcd0
void solveForward(const ChainSolver* s, hkVector8* velocities);                              // 0xbed3c0
void findMotorToRelease(const ChainSolver* s, int* constraint, int* axis, hkReal* maxError, const MotorInfo* motors);    // 0xbed6f0
void findMotorToLimit(const ChainSolver* s, int* constraint, int* axis, hkReal* maxError, const MotorInfo* motors);  // 0xbed4d0
void refactorMatrices(int first, int numConstraints, const MotorInfo* motors, Row* matrices); // 0xbeee20
void calcMotorRhs(int constraint, int axis, const ChainSolver* s, hkVector8* rhs);           // 0xbed170

__forceinline void applyLinImpulse0(const hkReal imp, const ChainSolver& s, int k3, int j, hkVelocityAccumulator* pA, hkVelocityAccumulator* pB)
{
    const hkVector4* const& an = &s.m_linJacobians[k3 + j].m_linear0; hkVector4 ta; ta.setMul4(imp, pA->getInvMasses()); hkVector4 tb; tb.setMul4(imp, pB->getInvMasses()); const hkVector4& l0 = an[0]; hkVector4 la; la.setMul4(ta.w, l0); hkVector4 lb; lb.setMul4(tb.w, l0); const hkVector4& a0 = an[1]; pA->m_linearVel.add3L(la); hkVector4& ub = pB->m_linearVel; ub.sub3(lb); ta.mul4(a0); const hkVector4* const& b = &s.m_linJacobians[k3 + j].m_linear0; tb.mul4(b[2]); pA->getAngularVel().add3(ta); pB->getAngularVel().add3(tb);
}
__forceinline void applyAngImpulse(hkSimdReal imp, const ChainSolver& s, int k3, int j, hkVelocityAccumulator* pA, hkVelocityAccumulator* pB)
{
    const hkVector4* an = s.getAng()[k3 + j].m_angular; hkVector4 ta, tb; ta.setMul4(imp, pA->getInvMasses()); tb.setMul4(imp, pB->getInvMasses()); ta.mul4(an[0]); tb.mul4(an[1]); hkVector4& va = pA->getAngularVel(); va.add3(ta); hkVector4& vb = pB->getAngularVel(); vb.add3(tb);
}
__forceinline void applyLinImpulse(hkSimdReal imp, const ChainSolver& s, int k3, int j, hkVelocityAccumulator* pA, hkVelocityAccumulator* pB)
{
    applyLinImpulse0(imp, s, k3, j, pA, pB);
}
__forceinline void solveBackward(const ChainSolver& s, char* accumulators, hkReal* results)
{
    hkVector8 impulse;
    impulse.m_lin.setZero4();
    impulse.m_ang.setZero4();
    const hkVector8* v = s.m_velocities + 1;
    for (int i = s.m_numConstraints - 1; i >= 0; i--) {
        const int i3 = 3 * i; hkVector8 tmp;
        hkMatrix6_mulVector(tmp, s.m_matrices[i].m_m[2], impulse);
        impulse.m_lin.setSub4(v[i].m_lin, tmp.m_lin);
        impulse.m_ang.setSub4(v[i].m_ang, tmp.m_ang);
        hkVelocityAccumulator* mA = (hkVelocityAccumulator*)(accumulators + s.m_accumulatorOffsets[i]);
        hkVelocityAccumulator* mB = (hkVelocityAccumulator*)(accumulators + s.m_accumulatorOffsets[i + 1]);
        applyLinImpulse(impulse.m_lin.x, s, i3, 0, mA, mB);
        results[6 * i + 0] += impulse.m_lin.x;
        applyLinImpulse(impulse.m_lin.y, s, i3, 1, mA, mB);
        results[6 * i + 1] += impulse.m_lin.y;
        applyLinImpulse(impulse.m_lin.z, s, i3, 2, mA, mB);
        results[6 * i + 2] += impulse.m_lin.z;
        applyAngImpulse(impulse.m_ang(0), s, i3, 0, mA, mB);
        results[6 * i + 3] += impulse.m_ang.x;
        applyAngImpulse(impulse.m_ang(1), s, i3, 1, mA, mB);
        results[6 * i + 4] += impulse.m_ang.y;
        applyAngImpulse(impulse.m_ang(2), s, i3, 2, mA, mB);
        results[6 * i + 5] += impulse.m_ang.z;
    }
}

// FUNCTION: 00bf5d30
void solveChain(const SolverInfo* info, const StepInfo* step, char* accumulators, ChainHeader* header, hkReal* results)
{
    ChainSolver s;
    s.m_info = info;
    s.m_numConstraints = header->m_numConstraints;
    s.m_f18 = header->m_f18;
    s.m_f1c = header->m_f1c;
    int n = header->m_numConstraints;
    s.m_linJacobians = header->getLinJacobians();
    s.m_angJacobians = header->getAngJacobians(n);
    s.m_accumulatorOffsets = header->getAccumulatorOffsets(n);
    s.m_accumulators = accumulators;
    s.m_matrices = header->getMatrices(n);
    s.m_motors = header->getMotors(n);
    s.m_velocities = header->getVelocities(n);
    s.m_rhs = header->getRhs(n);

    hk2AngJacobian* jac = s.m_angJacobians;
    for (int i = 0; i < s.m_numConstraints; i++) {
        jac[0].m_angular[1].w += s.m_motors[i].m_axis[0].m_rhs * step->m_invDt;
        jac[1].m_angular[1].w += s.m_motors[i].m_axis[1].m_rhs * step->m_invDt;
        jac[2].m_angular[1].w += s.m_motors[i].m_axis[2].m_rhs * step->m_invDt;
        jac += 3;
    }

    calcRhs(&s, s.m_rhs);
    for (int i = 0; i < s.m_numConstraints; i++) {
        for (int j = 0; j < 3; j++) {
            unsigned char status = (s.m_motors[i].m_status >> (2 * j)) & 3;
            if (status == 2)
                s.m_rhs[i].m_ang(j) = 0.0f;
            else if (status != 0)
                setMotorLimitRhs(i, j, s.m_motors, s.m_rhs);
        }
    }

    { int constraint, axis; hkReal maxError;
    solveForward(&s, s.m_velocities);
    constraint = -1; axis = -1; maxError = 0.0f;
    findMotorToRelease(&s, &constraint, &axis, &maxError, s.m_motors);
    while (constraint >= 0) {
        refactorMatrices(constraint, s.m_numConstraints, s.m_motors, s.m_matrices);
        calcMotorRhs(constraint, axis, &s, s.m_rhs);
        solveForward(&s, s.m_velocities);
        constraint = -1; axis = -1; maxError = 0.0f;
        findMotorToRelease(&s, &constraint, &axis, &maxError, s.m_motors);
    }
    } { int constraint, axis; hkReal maxError;
    solveForward(&s, s.m_velocities);
    constraint = -1; axis = -1; maxError = 0.0f;
    findMotorToLimit(&s, &constraint, &axis, &maxError, s.m_motors);
    while (constraint >= 0) {
        refactorMatrices(constraint, s.m_numConstraints, s.m_motors, s.m_matrices);
        setMotorLimitRhs(constraint, axis, s.m_motors, s.m_rhs);
        solveForward(&s, s.m_velocities);
        constraint = -1; axis = -1; maxError = 0.0f;
        findMotorToLimit(&s, &constraint, &axis, &maxError, s.m_motors);
    }

    }
    solveBackward(s, accumulators, results);
}

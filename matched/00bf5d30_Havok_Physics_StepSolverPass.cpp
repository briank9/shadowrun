// STATUS: 42.8% (432 of 959 instructions differ, nearly all in the final loop: stack slots, registers, x87 operand order; frame 0x1e4 instead of 0x1c4)
// COMPILER: RTM
// FLAGS: /O2 /Gy /GS-
// Havok 4.5 powered chain solver step (hkPoweredChainData): solves the block tridiagonal system of a chain of
// constraints, switches motors between their limits, then applies the impulses to the velocity accumulators.
// NAME: hkPoweredChain_solve
// DOES: [Physics] One solver step for a chain of joints with motors (powered chain): solves forward, limits the motors and applies the impulses.
typedef float hkReal;
struct hkMatrix3;
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void setZero4() { x = y = z = w = 0.0f; }
    __forceinline void setRotatedDir(const hkMatrix3& m, const hkVector4& a);
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    __forceinline void setMul4(hkReal s, const hkVector4& a) { x = a(0) * s; y = a(1) * s; z = a(2) * s; w = a(3) * s; }
    __forceinline void mul4(const hkVector4& a) { hkReal* p = &x; const hkReal* q = &a.x; p[0] *= q[0]; p[1] *= q[1]; p[2] *= q[2]; }
    __forceinline void add4(const hkVector4& a) { hkReal* p = &x; const hkReal* q = &a.x; p[0] += q[0]; p[1] += q[1]; p[2] += q[2]; p[3] += q[3]; }
    __forceinline void add3(const hkVector4& a) { const hkReal* q = &a.x; for (int k = 0; k < 3; k++) (*this)(k) += q[k]; }
    __forceinline void sub3(const hkVector4& a) { (*this)(0) -= a(0); (*this)(1) -= a(1); (*this)(2) -= a(2); }
};
struct hkMatrix3 { hkVector4 m_col0, m_col1, m_col2; };
struct hkMatrix6 { hkMatrix3 m_m[2][2]; };
struct hkVector8 { hkVector4 m_lin, m_ang; };

__forceinline void hkVector4::setRotatedDir(const hkMatrix3& m, const hkVector4& a)
{
    const hkReal ax = a.x;
    const hkReal ay = a.y;
    const hkReal az = a.z;
    x = m.m_col0.x * ax + m.m_col1.x * ay + m.m_col2.x * az;
    y = m.m_col0.y * ax + m.m_col1.y * ay + m.m_col2.y * az;
    z = m.m_col0.z * ax + m.m_col1.z * ay + m.m_col2.z * az;
    w = 0.0f;
}
__forceinline void hkMatrix6_mulVector(hkVector8& out, const hkMatrix6& m, const hkVector8& a)
{
    hkVector8 tmp;
    tmp.m_lin.setRotatedDir(m.m_m[0][0], a.m_lin);
    out.m_lin.setRotatedDir(m.m_m[0][1], a.m_ang);
    tmp.m_ang.setRotatedDir(m.m_m[1][0], a.m_lin);
    out.m_ang.setRotatedDir(m.m_m[1][1], a.m_ang);
    out.m_lin.add4(tmp.m_lin);
    out.m_ang.add4(tmp.m_ang);
}

struct hkVelocityAccumulator {
    hkVector4 m_type;
    hkVector4 m_linearVel;       // +0x10
    hkVector4 m_angularVel;      // +0x20
    hkVector4 m_invMasses;       // +0x30
};
struct hk1Lin2AngJacobian {
    hkVector4 m_linear0;
    hkVector4 m_angular[2];
    __forceinline const hkVector4& getAngular(int k) const { return m_angular[k]; }
};
struct hk2AngJacobian {
    hkVector4 m_angular[2];
    __forceinline const hkVector4& getAngular(int k) const { return m_angular[k]; }
};
struct Row { hkMatrix6 m_m[5]; };
struct MotorInfo {
    unsigned char m_status;                                   // two bits per axis
    struct { hkReal m_min, m_max, m_rhs, m_tau, m_damping; } m_axis[3];
    __forceinline int getStatus(int axis) const { return (m_status >> (axis * 2)) & 3; }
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

__forceinline void applyLinImpulse(hkReal imp, const ChainSolver& s, int i, int j, hkVelocityAccumulator* pA, hkVelocityAccumulator* pB)
{
    hkVector4 ta; ta.setMul4(imp, pA->m_invMasses);
    hkVector4 tb; tb.setMul4(imp, pB->m_invMasses);
    const hkVector4& l0 = s.m_linJacobians[3 * i + j].m_linear0;
    hkVector4 la; la.setMul4(ta.w, l0);
    const hkVector4& a0 = s.m_linJacobians[3 * i + j].m_angular[0];
    hkVector4 lb; lb.setMul4(tb.w, l0);
    pA->m_linearVel.add3(la);
    pB->m_linearVel.sub3(lb);
    const hkVector4& a1 = s.m_linJacobians[3 * i + j].m_angular[1];
    ta.mul4(a0);
    tb.mul4(a1);
    pA->m_angularVel.add3(ta);
    pB->m_angularVel.add3(tb);
}
__forceinline void applyAngImpulse(hkReal imp, const ChainSolver& s, int i, int j, hkVelocityAccumulator* pA, hkVelocityAccumulator* pB)
{
    const hk2AngJacobian& r = s.m_angJacobians[3 * i + j];
    const hkVector4& a0 = r.m_angular[0];
    const hkVector4& a1 = r.m_angular[1];
    hkVector4 ta; ta.setMul4(imp, pA->m_invMasses);
    hkVector4 tb; tb.setMul4(imp, pB->m_invMasses);
    ta.mul4(a0);
    tb.mul4(a1);
    pA->m_angularVel.add3(ta);
    pB->m_angularVel.add3(tb);
}
__forceinline void solveBackward(const ChainSolver& s, char* accumulators, hkReal* results)
{
    hkVector8 impulse;
    impulse.m_lin.setZero4();
    impulse.m_ang.setZero4();
    const hkVector8* v = s.m_velocities + 1;
    for (int i = s.m_numConstraints - 1; i >= 0; i--) {
        hkVector8 tmp;
        hkMatrix6_mulVector(tmp, s.m_matrices[i].m_m[2], impulse);
        impulse.m_lin.setSub4(v[i].m_lin, tmp.m_lin);
        impulse.m_ang.setSub4(v[i].m_ang, tmp.m_ang);
        hkVelocityAccumulator& mA = *(hkVelocityAccumulator*)(accumulators + s.m_accumulatorOffsets[i]);
        hkVelocityAccumulator& mB = *(hkVelocityAccumulator*)(accumulators + s.m_accumulatorOffsets[i + 1]);
        hkReal* r = results + 6 * i;
        applyLinImpulse(impulse.m_lin.x, s, i, 0, &mA, &mB);
        r[0] += impulse.m_lin.x;
        applyLinImpulse(impulse.m_lin.y, s, i, 1, &mA, &mB);
        r[1] += impulse.m_lin.y;
        applyLinImpulse(impulse.m_lin.z, s, i, 2, &mA, &mB);
        r[2] += impulse.m_lin.z;
        applyAngImpulse(impulse.m_ang.x, s, i, 0, &mA, &mB);
        r[3] += impulse.m_ang.x;
        applyAngImpulse(impulse.m_ang.y, s, i, 1, &mA, &mB);
        r[4] += impulse.m_ang.y;
        applyAngImpulse(impulse.m_ang.z, s, i, 2, &mA, &mB);
        r[5] += impulse.m_ang.z;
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
            unsigned char status = (s.m_motors[i].m_status >> (j * 2)) & 3;
            if (status == 2)
                s.m_rhs[i].m_ang(j) = 0.0f;
            else if (status != 0)
                setMotorLimitRhs(i, j, s.m_motors, s.m_rhs);
        }
    }

    int constraint, axis;
    hkReal maxError;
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

    solveBackward(s, accumulators, results);
}

// STATUS: MATCH
// NAME: hkPoweredChain_solve
// DOES: [Physics] One solver step for a chain of joints with motors (powered chain): solves forward, limits the motors and applies the impulses.
// COMPILER: RTM
// FLAGS: /O2 /Gy /GS-
// SOURCE: the order of the statements was learned from the Halo 3 decompilation (github.com/summers-aaron/halo-3, MIT, Copyright (c) 2026 Aaron Summers), which has the same Havok 4.5 code for the Xbox 360.
// NOTE: the motor state is asked for twice (== 2, then != 0), and four pointers of the solver record sit in Havok's pad template; both forms are needed for the last row.
// The helpers are the ones of matched relatives: the 6 x 6 matrix product is the text of 00c21ce0, applyImpulse the one of 00bf2950 with the old sum read first.
#include <math.h>
template<class T> struct hkPadSpu { T m_storage; __forceinline hkPadSpu() {} __forceinline hkPadSpu(T v) : m_storage(v) {} __forceinline void operator=(T v) { m_storage = v; } __forceinline operator T() const { return m_storage; }  };
typedef float hkReal;
struct hkSimdReal { hkReal m_real; __forceinline hkSimdReal(hkReal r) : m_real(r) {} __forceinline operator hkReal() const { return m_real; } };
typedef hkSimdReal hkSimdRealParameter;
struct hkBool { char m_bool; __forceinline hkBool() {} __forceinline hkBool(bool b) { m_bool = (char)b; } __forceinline operator bool() const { return m_bool != 0; } };
struct hkVector4Comparison { enum Mask { MASK_NONE = 0, MASK_W = 1, MASK_Z = 2, MASK_Y = 4, MASK_X = 8, MASK_XYZ = 14, MASK_XYZW = 15 }; int m_mask; __forceinline int getMask() const { return m_mask; } __forceinline hkBool allAreSet(Mask m) const { return (m_mask & m) == m; } };
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkVector4() {}
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline hkReal operator()(int i) const { return (&x)[i]; }
    __forceinline hkSimdReal getSimdAt(int i) const { return (&x)[i]; }
    __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
    __forceinline void setAll(const hkReal& a) { x = a; y = a; z = a; w = a; }
    __forceinline hkSimdReal getW() const { return (*this)(3); }
    __forceinline void setZero4() { x = y = z = w = 0; }
    __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    __forceinline void setMul4(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w; }
    __forceinline void add4(const hkVector4& a) { x += a.x; y += a.y; z += a.z; w += a.w; }
    __forceinline void sub4(const hkVector4& a) { x -= a.x; y -= a.y; z -= a.z; w -= a.w; }
    __forceinline void mul4(const hkVector4& a) { x *= a.x; y *= a.y; z *= a.z; w *= a.w; }
    __forceinline void setNeg4(const hkVector4& a) { x = -a.x; y = -a.y; z = -a.z; w = -a.w; }
    __forceinline void mul4(hkSimdRealParameter rs) { hkReal r = hkReal(rs); x *= r; y *= r; z *= r; w *= r; }
    __forceinline void setMul4(hkSimdRealParameter rs, const hkVector4& a) { hkReal r = hkReal(rs); x = r * a.x; y = r * a.y; z = r * a.z; w = r * a.w; }
    __forceinline void addMul4(hkSimdRealParameter rs, const hkVector4& a) { hkReal r = hkReal(rs); x += r * a.x; y += r * a.y; z += r * a.z; w += r * a.w; }
    __forceinline void subMul4(hkSimdRealParameter rs, const hkVector4& a) { hkReal r = hkReal(rs); x -= r * a.x; y -= r * a.y; z -= r * a.z; w -= r * a.w; }
    __forceinline void setAddMul4(const hkVector4& a, const hkVector4& b, hkSimdRealParameter rs) { hkReal r = hkReal(rs); x = a.x + r * b.x; y = a.y + r * b.y; z = a.z + r * b.z; w = a.w + r * b.w; }
    __forceinline void setCross(const hkVector4& a, const hkVector4& b) { const hkReal nx = a(1) * b(2) - a(2) * b(1); const hkReal ny = a(2) * b(0) - a(0) * b(2); const hkReal nz = a(0) * b(1) - a(1) * b(0); set(nx, ny, nz, 0.0f); }
    __forceinline void setInterpolate4(const hkVector4& a, const hkVector4& b, hkSimdRealParameter rt) { hkReal t = hkReal(rt); hkReal s = 1.0f - t; hkVector4& d = *this; d(0) = s * a(0) + t * b(0); d(1) = s * a(1) + t * b(1); d(2) = s * a(2) + t * b(2); d(3) = s * a(3) + t * b(3); }
    __forceinline hkSimdReal dot3(const hkVector4& a) const { return (x * a.x) + (y * a.y) + (z * a.z); }
    __forceinline hkSimdReal horizontalAdd3() const { return x + y + z; }
    __forceinline hkSimdReal lengthSquared3() const { return (x * x) + (y * y) + (z * z); }
    __forceinline hkSimdReal length3() const { return sqrtf((x * x) + (y * y) + (z * z)); }
    __forceinline hkVector4Comparison compareLessThanZero4() const { hkVector4Comparison ret; ret.m_mask = ((getSimdAt(0) < 0.0f) ? hkVector4Comparison::MASK_X : hkVector4Comparison::MASK_NONE) | ((getSimdAt(1) < 0.0f) ? hkVector4Comparison::MASK_Y : hkVector4Comparison::MASK_NONE) | ((getSimdAt(2) < 0.0f) ? hkVector4Comparison::MASK_Z : hkVector4Comparison::MASK_NONE) | ((getSimdAt(3) < 0.0f) ? hkVector4Comparison::MASK_W : hkVector4Comparison::MASK_NONE); return ret; }
    __forceinline void _setMul3(const struct hkMatrix3& m, const hkVector4& a);
    __forceinline void _setRotatedDir(const struct hkMatrix3& m, const hkVector4& a) { _setMul3(m, a); }
    __forceinline void add3(const hkVector4& a) { x += a.x; y += a.y; z += a.z; }
    __forceinline void sub3(const hkVector4& a) { x -= a.x; y -= a.y; z -= a.z; }
};
struct hkMatrix3 { hkVector4 m_col0, m_col1, m_col2; __forceinline const hkVector4& getColumn(int c) const { return (&m_col0)[c]; } __forceinline hkReal operator()(int r, int c) const { return (&m_col0)[c](r); } };
__forceinline void hkVector4::_setMul3(const hkMatrix3& r, const hkVector4& v)
{
    hkReal v0 = v(0); hkReal v1 = v(1); hkReal v2 = v(2);
    hkVector4& t = *this;
    t(0) = r(0,0) * v0 + r(0,1) * v1 + r(0,2) * v2;
    t(1) = r(1,0) * v0 + r(1,1) * v1 + r(1,2) * v2;
    t(2) = r(2,0) * v0 + r(2,1) * v1 + r(2,2) * v2;
    t(3) = 0;
}
struct hkMatrix6 { hkMatrix3 m_m[2][2]; };
struct hkVector8 { hkVector4 m_lin, m_ang; __forceinline void setSub8(const hkVector8& a, const hkVector8& b) { m_lin.setSub4(a.m_lin, b.m_lin); m_ang.setSub4(a.m_ang, b.m_ang); } __forceinline void setZero8() { m_lin.setZero4(); m_ang.setZero4(); } };

__forceinline void hkMatrix6_mulVector(hkVector8& out, const hkMatrix6& m, const hkVector8& a)
{
    hkVector8 t;
    t.m_lin._setRotatedDir(m.m_m[0][0], a.m_lin);
    const hkVector4& ang = a.m_ang;
    out.m_lin._setRotatedDir(m.m_m[0][1], ang);
    hkVector4& tAng = t.m_ang;
    tAng._setRotatedDir(m.m_m[1][0], a.m_lin);
    out.m_ang._setRotatedDir(m.m_m[1][1], ang);
    out.m_lin.add4(t.m_lin);
    out.m_ang.add4(tAng);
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
struct MotorAxis { hkReal m_min, m_max, m_rhs, m_tau, m_damping; };
struct MotorInfo {
    unsigned char m_status;                                   // two bits per axis
    __forceinline int getMotorSolverState(int i) const { return (m_status >> (i * 2)) & 3; }
    MotorAxis m_axis[3];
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
    hkReal m_f18;
    hkReal m_f1c;
    hk1Lin2AngJacobian* m_linJacobians;
    hk2AngJacobian* m_angJacobians;
    hkPadSpu<const int*> m_accumulatorOffsets;
    hkPadSpu<char*> m_accumulators;
    hkPadSpu<Row*> m_matrices;
    hkPadSpu<MotorInfo*> m_motors;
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

__forceinline void applyImpulse(const hkReal imp, const hk1Lin2AngJacobian& jac, hkVelocityAccumulator& mA, hkVelocityAccumulator& mB, hkReal& temp)
{
    const hkReal applied = temp;

    hkVector4 ta; ta.setMul4(imp, mA.m_invMasses);
    hkVector4 tb; tb.setMul4(imp, mB.m_invMasses);
    hkVector4 la; la.setAll(ta.getW()); la.mul4(jac.m_linear0); hkVector4 lb; lb.setAll(tb.getW()); lb.mul4(jac.m_linear0);
    hkVector4& ua = mA.m_linearVel; ua.add3(la); mB.m_linearVel.sub3(lb);
    ta.mul4(jac.m_angular[0]);
    tb.mul4(jac.m_angular[1]);
    mA.m_angularVel.add3(ta); mB.m_angularVel.add3(tb);
    temp = applied + imp;
}
__forceinline void applyAngImpulse(const hkReal imp, const hk2AngJacobian& jac, hkVelocityAccumulator& mA, hkVelocityAccumulator& mB, hkReal& temp)
{
    const hkReal applied = temp;

    hkVector4 ta; ta.setMul4(imp, mA.m_invMasses);
    hkVector4 tb; tb.setMul4(imp, mB.m_invMasses);
    ta.mul4(jac.m_angular[0]);
    tb.mul4(jac.m_angular[1]);
    mA.m_angularVel.add3(ta); mB.m_angularVel.add3(tb);
    temp = applied + imp;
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

    {
        hk2AngJacobian* jac = s.m_angJacobians;
        for (int i = 0; i < s.m_numConstraints; i++) {
            for (int j = 0; j < 3; j++) {
                hkReal rhs = jac->m_angular[1](3);
                const MotorAxis& motor = s.m_motors[i].m_axis[j];
                rhs += motor.m_rhs * step->m_invDt;
                jac->m_angular[1](3) = rhs;
                jac++;
            }
        }
    }
    calcRhs(&s, s.m_rhs);
    for (int i = 0; i < s.m_numConstraints; i++) {
        for (int j = 0; j < 3; j++) {
            if (s.m_motors[i].getMotorSolverState(j) == 2) {
                hkVector4& rv = s.m_rhs[i].m_ang;
                rv(j) = 0.0f;
            }
            else if (s.m_motors[i].getMotorSolverState(j) != 0) {
                setMotorLimitRhs(i, j, s.m_motors, s.m_rhs);
            }
        }
    }
    while (true) {
        solveForward(&s, s.m_velocities);
        int constraint = -1; int axis = -1; hkReal maxError = 0.0f;
        findMotorToRelease(&s, &constraint, &axis, &maxError, s.m_motors);
        if (constraint >= 0) {
            refactorMatrices(constraint, s.m_numConstraints, s.m_motors, s.m_matrices);
            calcMotorRhs(constraint, axis, &s, s.m_rhs);
            continue;
        }
        else break;
    }
    while (true) {
        solveForward(&s, s.m_velocities);
        int constraint = -1; int axis = -1; hkReal maxError = 0.0f;
        findMotorToLimit(&s, &constraint, &axis, &maxError, s.m_motors);
        if (constraint >= 0) {
            refactorMatrices(constraint, s.m_numConstraints, s.m_motors, s.m_matrices);
            setMotorLimitRhs(constraint, axis, s.m_motors, s.m_rhs);
            continue;
        }
        else break;
    }
    const hkVector8* v = s.m_velocities + 1; hkVector8 impulse; impulse.m_lin.setZero4(); impulse.m_ang.setZero4();
    for (int i = s.m_numConstraints - 1; i >= 0; i--) {
        int row3 = i * 3; int row6 = i * 6;
        hkVector8 tmp;
        hkMatrix6_mulVector(tmp, s.m_matrices[i].m_m[2], impulse);
        const hkVector8& vi = v[i]; impulse.setSub8(vi, tmp);
        hkVelocityAccumulator* __restrict mA = (hkVelocityAccumulator*)(accumulators + s.m_accumulatorOffsets[i]);
        hkVelocityAccumulator* __restrict mB = (hkVelocityAccumulator*)(accumulators + s.m_accumulatorOffsets[i + 1]);
        applyImpulse(impulse.m_lin.getSimdAt(0), s.m_linJacobians[row3 + 0], *mA, *mB, results[row6 + 0]);
        applyImpulse(impulse.m_lin.getSimdAt(1), s.m_linJacobians[row3 + 1], *mA, *mB, results[row6 + 1]);
        applyImpulse(impulse.m_lin.getSimdAt(2), s.m_linJacobians[row3 + 2], *mA, *mB, results[row6 + 2]);
        applyAngImpulse(impulse.m_ang.getSimdAt(0), s.m_angJacobians[row3 + 0], *mA, *mB, results[row6 + 3]);
        applyAngImpulse(impulse.m_ang.getSimdAt(1), s.m_angJacobians[row3 + 1], *mA, *mB, results[row6 + 4]);
        applyAngImpulse(impulse.m_ang.getSimdAt(2), s.m_angJacobians[row3 + 2], *mA, *mB, results[row6 + 5]);
    }
}

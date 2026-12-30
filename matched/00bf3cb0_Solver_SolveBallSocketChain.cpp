// STATUS: MATCH
// NAME: hkSolveStabilizedBallSocketChain
// DOES: [Physics] Solves a chain of ball-and-socket joints at once: builds the three velocity errors of every joint, runs the forward pass with the 3x3 blocks, then goes back and applies the impulses to the bodies.
// NOTE: plain Havok forms, no knobs. Matches with SP1 and with RTM. The same two helpers also give the stiff spring chain 00bf35d0 byte for byte, and applyImpulse gives its uncalled copy 00bf2950 (the copies 00bf2d10 and 00bf2e80 are thin inline functions that call it).
// NOTE: only the numbers that the compiler gives to its symbols decide which x87 operand is loaded first here, so the text has to create the right count of them: the schema comes in with its own type (no cast into a second local), both loops find the bodies from the accumulators parameter itself, and the velocity error helper reads the right-hand side from the jacobian and is called through a thin inline function, the same pattern as 00bf2d10.
// NOTE: setBroadcast goes through getSimdAt and setAll, and the applied impulse is read into a local first.
// SOURCE: the order of the statements was learned from the Halo 3 decompilation (github.com/summers-aaron/halo-3, MIT, Copyright (c) 2026 Aaron Summers), which has the same Havok 4.5 code for the Xbox 360.
// FLAGS: /O2 /Gy
typedef float hkReal;
typedef hkReal hkSimdReal;
typedef hkSimdReal hkSimdRealParameter;

struct hkMatrix3;

struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkVector4() {}
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline hkSimdReal getSimdAt(int i) const { return (&x)[i]; }
    __forceinline void setZero4() { x = y = z = w = 0; }
    __forceinline void setAll(hkReal a) { x = a; y = a; z = a; w = a; }
    __forceinline void setBroadcast(const hkVector4& v, int i) { setAll(v.getSimdAt(i)); }
    __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    __forceinline void setMul4(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w; }
    __forceinline void setMul4(hkSimdRealParameter rs, const hkVector4& a) { hkReal r = hkReal(rs); x = r * a.x; y = r * a.y; z = r * a.z; w = r * a.w; }
    __forceinline void add4(const hkVector4& a) { x += a.x; y += a.y; z += a.z; w += a.w; }
    __forceinline void mul4(const hkVector4& a) { x *= a.x; y *= a.y; z *= a.z; w *= a.w; }
    __forceinline void mul4(hkSimdRealParameter rs) { hkReal s = hkReal(rs); x *= s; y *= s; z *= s; w *= s; }
    __forceinline void add3clobberW(const hkVector4& a) { x += a.x; y += a.y; z += a.z; }
    __forceinline void sub3clobberW(const hkVector4& a) { x -= a.x; y -= a.y; z -= a.z; }
    __forceinline hkSimdReal horizontalAdd3() const { return x + y + z; }
    __forceinline void _setMul3(const hkMatrix3& r, const hkVector4& v);
};

struct hkMatrix3 {
    hkVector4 m_col0, m_col1, m_col2;
    __forceinline const hkVector4& getColumn(int i) const { return (&m_col0)[i]; }
    __forceinline const hkReal& operator()(int r, int c) const { return getColumn(c)(r); }
};

__forceinline void hkVector4::_setMul3(const hkMatrix3& r, const hkVector4& v)
{
    hkReal v0 = v(0);
    hkReal v1 = v(1);
    hkReal v2 = v(2);
    hkVector4& t = *this;
    t(0) = r(0,0) * v0 + r(0,1) * v1 + r(0,2) * v2;
    t(1) = r(1,0) * v0 + r(1,1) * v1 + r(1,2) * v2;
    t(2) = r(2,0) * v0 + r(2,1) * v1 + r(2,2) * v2;
    t(3) = 0;
}

template<typename T> __forceinline T* hkAddByteOffset(T* base, unsigned long offset)
{
    return reinterpret_cast<T*>(reinterpret_cast<char*>(base) + offset);
}

struct hkpVelocityAccumulator {
    unsigned char m_type;
    bool m_matrixIsIdentity;
    unsigned int m_numFramesToDeactivate;
    unsigned int m_deactivationClass;
    hkVector4 m_linearVel;
    hkVector4 m_angularVel;
    hkVector4 m_invMasses;                  // x, y, z: inverse inertia, w: inverse mass
    hkVector4 m_scratch0;
    hkVector4 m_scratch1;
    hkVector4 m_scratch2;
    hkVector4 m_scratch3;
    __forceinline const hkVector4& getSumLinearVel() const { return m_scratch0; }
    __forceinline const hkVector4& getSumAngularVel() const { return m_scratch1; }
};

struct hkpVelocityAccumulatorOffset {
    unsigned int m_offset;
    __forceinline hkpVelocityAccumulator& getAccumulator(hkpVelocityAccumulator* base)
    {
        return *reinterpret_cast<hkpVelocityAccumulator*>(reinterpret_cast<char*>(base) + m_offset);
    }
};

struct hkp1Lin2AngJacobian {
    hkVector4 m_linear0;
    hkVector4 m_angular[2];
    __forceinline hkReal getRHS() const { return m_linear0(3); }
};

struct hkpSolverInfo {
    hkReal m_one, m_tau, m_damping, m_frictionTau;
    hkVector4 m_globalAccelerationPerSubStep;
    hkVector4 m_globalAccelerationPerStep;
    hkVector4 m_integrateVelocityFactor;
    hkVector4 m_invIntegrateVelocityFactor;
};

struct hkpSolverElemTemp { hkReal m_impulseApplied; };

struct hkpSolverStepTemp;

struct hkConstraintChainMatrixTriple {
    hkMatrix3 m_lower;
    hkMatrix3 m_diagonalInv;
    hkMatrix3 m_upper;
};

// the header is followed by the jacobians (3 per joint), the matrices, the temporary vectors (1 more than joints) and the offsets of the bodies
struct __declspec(align(16)) hkpBallSocketChainSchema {
    unsigned short m_type;
    unsigned short m_numConstraints;
    int m_schemaSize;
    hkReal m_tau;
    hkReal m_damping;
    __forceinline hkp1Lin2AngJacobian* getJacobians() { return reinterpret_cast<hkp1Lin2AngJacobian*>(this + 1); }
    __forceinline hkConstraintChainMatrixTriple* getMatrixBuffer()
    {
        return reinterpret_cast<hkConstraintChainMatrixTriple*>(hkAddByteOffset(getJacobians(), m_numConstraints * 3 * sizeof(hkp1Lin2AngJacobian)));
    }
    __forceinline hkVector4* getTempBuffer()
    {
        return reinterpret_cast<hkVector4*>(hkAddByteOffset(getMatrixBuffer(), m_numConstraints * sizeof(hkConstraintChainMatrixTriple)));
    }
    __forceinline hkpVelocityAccumulatorOffset* getAccumulatorOffsetsBase()
    {
        return reinterpret_cast<hkpVelocityAccumulatorOffset*>(hkAddByteOffset(getTempBuffer(), (m_numConstraints + 1) * sizeof(hkVector4)));
    }
};

// rhs * tau minus the damped velocity of the current sub-step and the tau part of the velocities summed up so far, along one row
__forceinline hkSimdReal calcLinDv0UserTau(const hkp1Lin2AngJacobian& JAC, const hkpVelocityAccumulator& mA, const hkpVelocityAccumulator& mB, const hkpSolverInfo& info, hkReal tau, hkReal damping)
{
    hkVector4 linA; linA.setSub4(mA.m_linearVel, mA.getSumLinearVel());
    hkVector4 angA; angA.setSub4(mA.m_angularVel, mA.getSumAngularVel());
    hkVector4 linB; linB.setSub4(mB.m_linearVel, mB.getSumLinearVel());
    hkVector4 angB; angB.setSub4(mB.m_angularVel, mB.getSumAngularVel());

    hkVector4 dv;
    {
        hkVector4 lin; lin.setSub4(linA, linB);
        hkVector4 ang0; ang0.setMul4(angA, JAC.m_angular[0]);
        hkVector4 ang1; ang1.setMul4(angB, JAC.m_angular[1]);
        lin.mul4(JAC.m_linear0);
        ang0.add4(ang1);
        dv.setAdd4(ang0, lin);
    }

    hkVector4 sumLinA = mA.getSumLinearVel();
    hkVector4 sumAngA = mA.getSumAngularVel();
    hkVector4 sumLinB = mB.getSumLinearVel();
    hkVector4 sumAngB = mB.getSumAngularVel();

    hkVector4 sumDv;
    {
        hkVector4 lin; lin.setSub4(sumLinA, sumLinB);
        hkVector4 ang0; ang0.setMul4(sumAngA, JAC.m_angular[0]);
        hkVector4 ang1; ang1.setMul4(sumAngB, JAC.m_angular[1]);
        lin.mul4(JAC.m_linear0);
        ang0.add4(ang1);
        sumDv.setAdd4(ang0, lin);
    }

    sumDv.mul4(info.m_invIntegrateVelocityFactor(0) * tau);
    dv.mul4(damping);
    hkVector4 x; x.setAdd4(sumDv, dv);
    hkReal v = x.horizontalAdd3();
    hkReal rhs = JAC.getRHS();
    hkReal r = rhs * tau - v;
    return r;
}

__forceinline hkReal getLinDv0UserTau(const hkp1Lin2AngJacobian& JAC, const hkpVelocityAccumulator& mA, const hkpVelocityAccumulator& mB, const hkpSolverInfo& info, hkReal tau, hkReal damping)
{
    return hkReal(calcLinDv0UserTau(JAC, mA, mB, info, tau, damping));
}

__forceinline void applyImpulse(hkSimdRealParameter impulse, const hkp1Lin2AngJacobian& JAC, hkpVelocityAccumulator& mA, hkpVelocityAccumulator& mB, hkpSolverElemTemp& temp)
{
    hkVector4 ta; ta.setMul4(impulse, mA.m_invMasses);
    hkVector4 tb; tb.setMul4(impulse, mB.m_invMasses);
    hkVector4 la; la.setBroadcast(ta, 3);
    hkVector4 lb; lb.setBroadcast(tb, 3);
    la.mul4(JAC.m_linear0);
    lb.mul4(JAC.m_linear0);
    mA.m_linearVel.add3clobberW(la);
    mB.m_linearVel.sub3clobberW(lb);
    ta.mul4(JAC.m_angular[0]);
    tb.mul4(JAC.m_angular[1]);
    mA.m_angularVel.add3clobberW(ta);
    mB.m_angularVel.add3clobberW(tb);
    hkSimdReal old = temp.m_impulseApplied;
    temp.m_impulseApplied = old + impulse;
}

// FUNCTION: 00bf3cb0
void solveBallSocketChain(const hkpSolverInfo& info, const hkpSolverStepTemp& stepTemp, hkpVelocityAccumulator* accumulators, hkpBallSocketChainSchema* schema, hkpSolverElemTemp* temp)
{
    int numConstraints = schema->m_numConstraints;
    hkp1Lin2AngJacobian* jac = schema->getJacobians();
    hkpVelocityAccumulatorOffset* offsets = schema->getAccumulatorOffsetsBase();
    hkConstraintChainMatrixTriple* triples = schema->getMatrixBuffer();
    hkVector4* tempBuf = schema->getTempBuffer() + 1;
    tempBuf[-1].setZero4();

    // forward pass
    for (int i = 0; i < numConstraints; jac += 3, i++)
    {
        hkpVelocityAccumulator& mA = offsets[i].getAccumulator(accumulators);
        hkpVelocityAccumulator& mB = offsets[i + 1].getAccumulator(accumulators);
        hkVector4 dv;
        dv(0) = getLinDv0UserTau(jac[0], mA, mB, info, schema->m_tau, schema->m_damping);
        dv(1) = getLinDv0UserTau(jac[1], mA, mB, info, schema->m_tau, schema->m_damping);
        dv(2) = getLinDv0UserTau(jac[2], mA, mB, info, schema->m_tau, schema->m_damping);
        dv(3) = 0.0f;
        hkVector4 t; t._setMul3(triples[i].m_lower, tempBuf[i - 1]);
        t.setSub4(dv, t);
        tempBuf[i]._setMul3(triples[i].m_diagonalInv, t);
    }

    // backward pass
    hkVector4 impulse; impulse.setZero4();
    jac = schema->getJacobians();
    for (int i = numConstraints - 1; i >= 0; i--)
    {
        hkpVelocityAccumulator& mA = offsets[i].getAccumulator(accumulators);
        hkpVelocityAccumulator& mB = offsets[i + 1].getAccumulator(accumulators);
        int j = i * 3;
        hkVector4 t; t._setMul3(triples[i].m_upper, impulse);
        impulse.setSub4(tempBuf[i], t);
        applyImpulse(impulse.getSimdAt(0), jac[j], mA, mB, temp[j]);
        applyImpulse(impulse.getSimdAt(1), jac[j + 1], mA, mB, temp[j + 1]);
        applyImpulse(impulse.getSimdAt(2), jac[j + 2], mA, mB, temp[j + 2]);
    }
}

// STATUS: 99.8% hkVehicleFrictionApplyVehicleFriction (Havok 4.5), exact length (7029 bytes) and frame; 6 of 1735 rows differ (3 swapped pairs: 0x1df, 0x7b2, 0xf43), all of them operand orders of x87 loads
// COMPILER: RTM
// FLAGS: /O2 /Gy
// DOES: [Physics] Applies the friction of the two axles of a vehicle: forward and side impulses, friction circle, slip and skid values
// NOTE: RTM; the neighbour 00c1f260 needs RTM too. No filler. The jacobian member bodies follow the matched out-of-line copies 00bdcaa0, 00bdcb90, 00bdcd20 and 00bdceb0
// NOTE: two calls have their own copy of a helper (getRelativeVelocity for the first call, applyImpulse for the first call); found by search, only the operand order differs, no proof of the original spelling
// NOTE: left: which of two factors or summands is loaded first. That depends only on cl's internal symbol numbers, so on how the small vector helpers are spelled
#include <math.h>
#pragma intrinsic(fabs)

typedef float hkReal;

struct hkSimdReal {
    hkReal m_real;
    __forceinline hkSimdReal() {}
    __forceinline hkSimdReal(hkReal r) : m_real(r) {}
    __forceinline operator hkReal() const { return m_real; }
};

struct hkMatrix3;

struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkVector4& operator=(const hkVector4& v) { (*this)(0) = v(0); (*this)(1) = v(1); (*this)(2) = v(2); (*this)(3) = v(3); return *this; }
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline const hkSimdReal& getSimdAt(int i) const { return (const hkSimdReal&)(&x)[i]; }
    __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
    __forceinline void setMul4(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w; }
    __forceinline void setMul4(const hkSimdReal& s, const hkVector4& b) { const hkReal r = hkReal(s); x = r * b.x; y = r * b.y; z = r * b.z; w = r * b.w; }
    __forceinline void mul4(const hkVector4& a) { x *= a(0); y *= a(1); z *= a(2); w *= a(3); }
    __forceinline void add4(const hkVector4& a) { x += a.x; y += a.y; z += a.z; w += a.w; }
    __forceinline void setSub4x(const hkVector4& a, const hkVector4& b) { (*this)(0) = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    __forceinline void mul4n(const hkVector4& a) { x *= a.x; y *= a.y; z *= a.z; w *= a.w; }
    __forceinline void add3clobberW(const hkVector4& a) { x += a.x; y += a.y; z += a.z; }
    __forceinline void sub3clobberW(const hkVector4& a) { x -= a.x; y -= a.y; z -= a.z; }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    __forceinline void setCross(const hkVector4& v1, const hkVector4& v2) { x = v1(1) * v2(2) - v1(2) * v2(1); y = v1(2) * v2(0) - v1(0) * v2(2); z = v1(0) * v2(1) - v1(1) * v2(0); w = 0.0f; }
    __forceinline void _setMul3(const hkMatrix3& r, const hkVector4& v);
    __forceinline hkSimdReal horizontalAdd3() const { return x + y + z; }
    __forceinline hkSimdReal horizontalAdd4() const { return (*this)(0) + (*this)(1) + (*this)(2) + (*this)(3); }
};

struct hkMatrix3 {
    hkVector4 m_col0, m_col1, m_col2;
    __forceinline const hkVector4& getColumn(int c) const { return (&m_col0)[c]; }
    __forceinline const hkReal& operator()(int r, int c) const { return getColumn(c)(r); }
};

__forceinline void hkVector4::_setMul3(const hkMatrix3& r, const hkVector4& v)
{
    const hkReal v0 = v(0); const hkReal v1 = v(1); const hkReal v2 = v(2); hkVector4& t = *this; t(0) = r.m_col0(0) * v0 + r.m_col1(0) * v1 + r.m_col2(0) * v2; t(1) = r.m_col0(1) * v0 + r.m_col1(1) * v1 + r.m_col2(1) * v2; t(2) = r.m_col0(2) * v0 + r.m_col1(2) * v1 + r.m_col2(2) * v2; t(3) = 0.0f;
}

namespace hkMath {
    __forceinline hkReal fabs(const hkReal r) { return hkReal(::fabs(double(r))); }
    __forceinline hkReal sqrt(hkReal r) { return (hkReal)::sqrt(r); }
    template <class T> __forceinline T min2(T a, T b) { return a < b ? a : b; }
    template <class T> __forceinline T max2(T a, T b) { if (a > b) return a; return b; }
}

#define HK_REAL_EPSILON 1.192092896e-07f

struct hkpVelocityAccumulator {
    unsigned char m_type;
    bool m_matrixIsIdentity;
    char pad02[0x0e];
    hkVector4 m_linearVel;          // 0x10
    hkVector4 m_angularVel;         // 0x20
    hkVector4 m_invMasses;          // 0x30
    hkVector4 m_pos;                // 0x40
    hkMatrix3 m_coreFromWorldMatrix; // 0x50
    __forceinline const hkVector4& getCenterOfMassInWorld() const { return m_pos; }
    __forceinline const hkMatrix3& getCoreFromWorldMatrix() const { return m_coreFromWorldMatrix; }
};

struct hkpVehicleStepInfo {
    float m_deltaTime;
    float m_invDeltaTime;
};

struct AxisDescription {
    float m_frictionCircleYtab[16];
    float m_xStep;
    float m_xStart;
    hkReal m_wheelSurfaceInertia;
    hkReal m_wheelSurfaceInertiaInv;
    hkReal m_wheelChassisMassRatio;
    hkReal m_wheelRadius;
    hkReal m_wheelRadiusInv;
    hkReal m_wheelDownForceFactor;
    hkReal m_wheelDownForceSumFactor;
};

struct hkpVehicleFrictionDescription {
    hkReal m_wheelDistance;
    hkReal m_chassisMassInv;
    AxisDescription m_axleDescr[2];
};

struct AxisStatus {
    hkReal m_forward_slip_velocity;
    hkReal m_side_slip_velocity;
    hkReal m_skid_energy_density;
    hkReal m_side_force;
    hkReal m_delayed_forward_impulse;
    hkReal m_sideRhs;
    hkReal m_forwardRhs;
    hkReal m_relativeSideForce;
    hkReal m_relativeForwardForce;
};

struct hkpVehicleFrictionStatus {
    AxisStatus m_axis[2];
};

struct hkpVehicleFrictionSolverAxleParams {
    hkVector4 m_contactPointWs;
    hkVector4 m_constraintNormalWs;
    hkVector4 m_forwardDirWs;
    hkpVelocityAccumulator* m_groundObject;
    hkpVelocityAccumulator* m_groundObjectAtLastIntegration;
    hkReal m_frictionCoefficient;
    hkReal m_viscosityFrictionCoefficient;
    hkReal m_maxFrictionCoefficient;
    hkReal m_wheelDownForce;
    hkReal m_forwardForce;
    hkReal m_slipVelocityFactor;
    unsigned char m_wheelFixed;
};

struct hkpVehicleFrictionSolverParams {
    hkpVehicleFrictionSolverAxleParams m_axleParams[2];
    hkReal m_maxVelocityForPositionalFriction;
    hkpVelocityAccumulator m_chassis;
    hkpVelocityAccumulator m_chassisAtLastIntegration;
};


struct hk1Lin2AngJacobian {
    hkVector4 m_linear0;
    hkVector4 m_angular[2];

    __forceinline void setup(const hkVector4& pos, const hkVector4& dir, const hkpVelocityAccumulator& a, const hkpVelocityAccumulator& b)
    {
        m_linear0 = dir;
        const hkVector4& cA = a.getCenterOfMassInWorld();
        hkVector4 r0;
        r0.setSub4(pos, cA);
        const hkVector4& cB = b.getCenterOfMassInWorld();
        hkVector4 r1;
        r1.setSub4(pos, cB);
        { hkVector4 c; c.setCross(r0, dir);
            if (a.m_matrixIsIdentity) m_angular[0] = c; else m_angular[0]._setMul3(a.getCoreFromWorldMatrix(), c); }
        { hkVector4 c; c.setCross(dir, r1);
            if (b.m_matrixIsIdentity) m_angular[1] = c; else m_angular[1]._setMul3(b.getCoreFromWorldMatrix(), c); }
    }

    __forceinline void setDiag(hkReal d) { m_angular[1].w = d; m_angular[0].w = 1.0f / d; }
    __forceinline hkReal invDiag() const { return m_angular[0].w; }
    __forceinline hkReal diag() const { return m_angular[1].w; }

    __forceinline hkReal getDiag(const hkpVelocityAccumulator& a, const hkpVelocityAccumulator& b) const
    {
        const hkVector4& j0 = m_angular[0];
        const hkVector4& j1 = m_angular[1];
        hkVector4 a0; a0.setMul4(j0, j0);
        hkVector4 a1; a1.setMul4(j1, j1);
        a0.mul4(a.m_invMasses);
        a1.mul4(b.m_invMasses);
        a0.add4(a1);
        a0.w = a.m_invMasses.w + b.m_invMasses.w;
        return a0.horizontalAdd4();
    }

    __forceinline hkSimdReal getRelativeVelocity(const hkpVelocityAccumulator& a, const hkpVelocityAccumulator& b) const
    {
        hkVector4 d; d.setSub4x(a.m_linearVel, b.m_linearVel);
        hkVector4 t1; t1.setMul4(m_angular[0], a.m_angularVel);
        hkVector4 t2; t2.setMul4(m_angular[1], b.m_angularVel);
        d.mul4(m_linear0);
        t1.add4(t2);
        t1.add4(d);
        return t1.horizontalAdd3();
    }

    __forceinline hkSimdReal getRelativeVelocityB(const hkpVelocityAccumulator& a, const hkpVelocityAccumulator& b) const
    {
        hkVector4 d; d.setSub4(a.m_linearVel, b.m_linearVel);
        hkVector4 t1; t1.setMul4(m_angular[0], a.m_angularVel);
        hkVector4 t2; t2.setMul4(m_angular[1], b.m_angularVel);
        d.mul4(m_linear0);
        t1.add4(t2);
        t1.add4(d);
        return t1.horizontalAdd3();
    }

    __forceinline hkReal getNonDiagSameObjects(const hkpVelocityAccumulator& bA, const hkpVelocityAccumulator& bB, const hk1Lin2AngJacobian& o) const
    {
        hkVector4 lin; lin.setMul4(m_linear0, o.m_linear0);
        hkVector4 a0; a0.setMul4(m_angular[0], o.m_angular[0]);
        hkVector4 a1; a1.setMul4(m_angular[1], o.m_angular[1]);
        const hkSimdReal& mA = bA.m_invMasses.getSimdAt(3);
        const hkSimdReal& mB = bB.m_invMasses.getSimdAt(3);
        hkVector4 linA; linA.setMul4(mA, lin);
        hkVector4 linB; linB.setMul4(mB, lin);
        a0.mul4(bA.m_invMasses);
        a1.mul4(bB.m_invMasses);
        linA.add4(linB);
        a0.add4(a1);
        a0.add4(linA);
        return a0.horizontalAdd3();
    }

    __forceinline hkReal getNonDiagDifferentObjects(const hkpVelocityAccumulator& b, const hk1Lin2AngJacobian& o) const
    {
        hkVector4 lin; lin.setMul4(m_linear0, o.m_linear0);
        hkVector4 a0; a0.setMul4(m_angular[0], o.m_angular[0]);
        hkVector4 linA; linA.setMul4(b.m_invMasses.getSimdAt(3), lin);
        a0.mul4(b.m_invMasses);
        a0.add4(linA);
        return a0.horizontalAdd3();
    }

    __forceinline void applyImpulse(hkSimdReal t, hkpVelocityAccumulator& A, hkpVelocityAccumulator& B) const
    {
        hkVector4 ia; ia.setMul4(t, A.m_invMasses);
        hkVector4 ib; ib.setMul4(t, B.m_invMasses);
        hkVector4 da; da.setMul4(ia.getSimdAt(3), m_linear0);
        hkVector4 db; db.setMul4(ib.getSimdAt(3), m_linear0);
        A.m_linearVel.add3clobberW(da);
        B.m_linearVel.sub3clobberW(db);
        ia.mul4n(m_angular[0]);
        ib.mul4(m_angular[1]);
        A.m_angularVel.add3clobberW(ia);
        B.m_angularVel.add3clobberW(ib);
    }

    __forceinline void applyImpulseB(hkSimdReal t, hkpVelocityAccumulator& A, hkpVelocityAccumulator& B) const
    {
        hkVector4 ia; ia.setMul4(t, A.m_invMasses);
        hkVector4 ib; ib.setMul4(t, B.m_invMasses);
        hkVector4 da; da.setMul4(ia.getSimdAt(3), m_linear0);
        hkVector4 db; db.setMul4(ib.getSimdAt(3), m_linear0);
        A.m_linearVel.add3clobberW(da);
        B.m_linearVel.sub3clobberW(db);
        ia.mul4(m_angular[0]);
        ib.mul4(m_angular[1]);
        A.m_angularVel.add3clobberW(ia);
        B.m_angularVel.add3clobberW(ib);
    }
};

struct AxleWork {
    hk1Lin2AngJacobian m_fwd;   // 0x00
    hk1Lin2AngJacobian m_side;  // 0x30
    hkReal m_fwdVel;            // 0x60
    hkReal m_fwdTarget;         // 0x64
    hkReal m_sideTarget;        // 0x68
    hkReal m_downForce;         // 0x6c
    hkReal m_sideInvDiag;       // 0x70
    hkReal m_sideDiag;          // 0x74
    hkReal m_fwdInvMass;        // 0x78
    hkReal m_fwdMass;           // 0x7c
    hkReal m_fwdImpulse;        // 0x80
    hkReal m_sideImpulse;       // 0x84
    hkReal m_maxImpulse[2];     // 0x88
    hkReal m_maxImpulseInv[2];  // 0x90
    hkReal m_clipFactor;        // 0x98
};

void hk_00c1f1d0(bool* ok, const hkReal* m, hkReal* out, hkReal eps);

static void clipFriction(const AxisDescription& d, AxisStatus& st, AxleWork& w)
{
    hkReal a = w.m_maxImpulseInv[1] * w.m_sideImpulse;
    hkReal b = w.m_maxImpulseInv[0] * w.m_fwdImpulse;
    st.m_relativeSideForce = a;
    st.m_relativeForwardForce = b;
    if (b * b + a * a < 1.0f) {
        w.m_clipFactor = 0.0f;
        return;
    }
    hkReal curA = d.m_xStart * a;
    hkReal curB = d.m_frictionCircleYtab[0] * b;
    hkReal prevA = 0.0f, prevB = 0.0f, prevLenSq = 0.0f;
    hkReal lenSq = curA * curA + curB * curB;
    int i = 0;
    while (lenSq <= 1.0f) {
        prevA = curA;
        prevB = curB;
        prevLenSq = lenSq;
        i++;
        if (i >= 16) break;
        curA = prevA * d.m_xStep;
        curB = d.m_frictionCircleYtab[i] * b;
        lenSq = curA * curA + curB * curB;
    }
    hkReal d1 = hkMath::sqrt(lenSq) - 1.0f;
    hkReal d0 = hkMath::sqrt(prevLenSq) - 1.0f;
    hkReal inv = 1.0f / (d1 - d0);
    hkReal w1 = -d0 * inv;
    hkReal w0 = d1 * inv;
    hkReal nb = (curB * w1 + prevB * w0) * w.m_maxImpulse[0];
    hkReal na = (prevA * w0 + curA * w1) * w.m_maxImpulse[1];
    w.m_sideImpulse = na;
    w.m_clipFactor = w.m_fwdImpulse - nb;
    w.m_fwdImpulse = nb;
    hkReal r = w.m_fwdMass * w.m_clipFactor * w.m_sideTarget + w.m_sideDiag * (w.m_sideImpulse - na) * w.m_fwdVel;
    st.m_side_force = hkMath::sqrt(r);
}

bool Havok_CheckComponentsEnabled(int);
extern bool g_hkVehicleFrictionEnabled;

// FUNCTION: 00c1f810
void hkVehicleFrictionApplyVehicleFriction(const hkpVehicleStepInfo& stepInfo, const hkpVehicleFrictionDescription& descr,
                                           hkpVehicleFrictionSolverParams& params, hkpVehicleFrictionStatus& status)
{
    if (!g_hkVehicleFrictionEnabled) {
        g_hkVehicleFrictionEnabled = Havok_CheckComponentsEnabled(2);
        if (!g_hkVehicleFrictionEnabled) return;
    }

    AxleWork work[2];
    hkpVelocityAccumulator& chassis = params.m_chassis;
    hkpVelocityAccumulator& chassisLast = params.m_chassisAtLastIntegration;

    {
        for (int i = 0; i < 2; i++) {
            hkpVehicleFrictionSolverAxleParams& axle = params.m_axleParams[i];
            AxleWork& w = work[i];
            AxisStatus& st = status.m_axis[i];
            const hkpVelocityAccumulator& ground = *axle.m_groundObject;

            const hkVector4& pos = axle.m_contactPointWs;
            const hkVector4& fwdDir = axle.m_forwardDirWs;
            const hkVector4& normal = axle.m_constraintNormalWs;
            w.m_fwd.setup(pos, fwdDir, chassis, ground);
            {
                w.m_fwd.setDiag(w.m_fwd.getDiag(chassis, ground) + HK_REAL_EPSILON);
                w.m_fwdMass = descr.m_axleDescr[i].m_wheelSurfaceInertiaInv + w.m_fwd.diag();
                w.m_fwdInvMass = 1.0f / w.m_fwdMass;
            }
            w.m_side.setup(pos, normal, chassis, ground);
            {
                w.m_side.setDiag(w.m_side.getDiag(chassis, ground) + HK_REAL_EPSILON);
                w.m_sideInvDiag = w.m_side.m_angular[0].w;
                w.m_sideDiag = w.m_side.m_angular[1].w;
            }
            const hkReal fwdRel = w.m_fwd.getRelativeVelocity(chassisLast, *axle.m_groundObjectAtLastIntegration);
            const hkReal sideRel = w.m_side.getRelativeVelocityB(chassisLast, *axle.m_groundObjectAtLastIntegration);
            st.m_sideRhs += sideRel;
            st.m_forwardRhs += fwdRel;
        }
    }

    hkReal nonDiag;
    {
        hkpVelocityAccumulator* g0 = params.m_axleParams[0].m_groundObject;
        if (g0 == params.m_axleParams[1].m_groundObject)
            nonDiag = work[0].m_side.getNonDiagSameObjects(chassis, *g0, work[1].m_side);
        else
            nonDiag = work[0].m_side.getNonDiagDifferentObjects(chassis, work[1].m_side);
    }

    {
    hkReal M[4];
    M[0] = work[0].m_sideDiag;
    M[3] = work[1].m_sideDiag;
    M[1] = nonDiag;
    M[2] = nonDiag;

    {
        for (int i = 0; i < 2; i++) {
            const hkReal imp = status.m_axis[i].m_delayed_forward_impulse;
            if (imp != 0.0f)
                work[i].m_fwd.applyImpulse(imp, chassis, *params.m_axleParams[i].m_groundObject);
        }
    }

    {
        hkReal df0 = params.m_axleParams[0].m_wheelDownForce;
        hkReal df1 = params.m_axleParams[1].m_wheelDownForce;
        hkReal sum = df0 + df1;
        work[0].m_downForce = descr.m_axleDescr[0].m_wheelDownForceSumFactor * sum + descr.m_axleDescr[0].m_wheelDownForceFactor * df0;
        work[1].m_downForce = sum * descr.m_axleDescr[1].m_wheelDownForceSumFactor + descr.m_axleDescr[1].m_wheelDownForceFactor * df1;
        status.m_axis[0].m_skid_energy_density = 0.0f;
        status.m_axis[1].m_skid_energy_density = 0.0f;
    }

    for (int i = 0; i < 2; i++) {
        AxleWork& w = work[i];
        AxisStatus& st = status.m_axis[i];
        hkpVehicleFrictionSolverAxleParams& axle = params.m_axleParams[i];
        const hkpVelocityAccumulator& ground = *axle.m_groundObject;

        hkReal fwdVel = w.m_fwd.getRelativeVelocityB(chassis, ground);
        w.m_fwdVel = fwdVel;
        hkReal sideTarget = w.m_side.getRelativeVelocityB(chassis, ground);
        sideTarget += st.m_sideRhs * 0.25f;
        w.m_sideTarget = sideTarget;
        hkReal maxForce = hkMath::fabs(w.m_downForce) * stepInfo.m_deltaTime;
        hkReal forwardForce = axle.m_forwardForce;
        hkReal fwdTarget;
        if (axle.m_wheelFixed) {
            const hkReal t = -fwdVel;
            w.m_fwdTarget = t;
            fwdTarget = t;
            hkReal k = w.m_sideInvDiag * w.m_fwdMass;
            hkReal x = k * (st.m_forwardRhs * 0.5f + fwdVel) * 0.5f;
            hkReal lim = axle.m_frictionCoefficient * maxForce * w.m_fwdMass;
            if (hkMath::fabs(x) > lim) {
                if (x > 0.0f) x = lim;
                else x = -lim;
            }
            w.m_fwdTarget = fwdTarget - x;
            forwardForce = 0.0f;
        } else {
            st.m_forwardRhs = 0.0f;
            fwdTarget = w.m_fwdTarget = st.m_forward_slip_velocity;
        }

        hkReal friction = axle.m_frictionCoefficient;
        if (axle.m_viscosityFrictionCoefficient != 0.0f) {
            const hkReal p = sideTarget;
            friction += hkMath::sqrt(p * p + fwdTarget * fwdTarget) * axle.m_viscosityFrictionCoefficient;
            friction = hkMath::min2(friction, axle.m_maxFrictionCoefficient);
            friction = hkMath::max2(0.0f, friction);
        }
        hkReal maxImp = friction * maxForce;
        w.m_maxImpulse[0] = maxImp;
        w.m_maxImpulse[1] = maxImp;
        hkReal inv = 1.0f / (maxImp + HK_REAL_EPSILON);
        w.m_maxImpulseInv[0] = inv;
        w.m_maxImpulseInv[1] = inv;
        w.m_fwdImpulse = w.m_fwdInvMass * w.m_fwdTarget + stepInfo.m_deltaTime * forwardForce;
    }

    if (params.m_axleParams[1].m_slipVelocityFactor + params.m_axleParams[0].m_slipVelocityFactor > 0.0f) {
        hkReal sum = hkMath::fabs(params.m_axleParams[0].m_wheelDownForce) + hkMath::fabs(params.m_axleParams[1].m_wheelDownForce);
        hkReal f0 = sum * descr.m_chassisMassInv;
        hkReal r[2];
        for (int i = 0; i < 2; i++) {
            hkReal f = stepInfo.m_deltaTime * f0;
            hkReal s = hkMath::max2(params.m_axleParams[i].m_slipVelocityFactor, 0.0f);
            hkReal& ri = r[i];
            ri = (f >= s) ? 1.0f : f / s;
            ri = 0.0001f > ri ? 0.0001f : ri;
        }
        M[0] *= r[0];
        M[2] = nonDiag * r[1];
        const hkReal r01 = r[0] * r[1];
        const hkReal sq = hkMath::sqrt(r01);
        M[1] = nonDiag * sq;
        M[3] *= sq;
        for (int i = 0; i < 2; i++) {
            work[i].m_sideInvDiag *= r[i];
            work[i].m_sideDiag = work[i].m_sideDiag / r[i];
        }
    }

    {
    bool ok;
    hkReal Minv[4];
    hk_00c1f1d0(&ok, M, Minv, 0.0f);

    const hkReal t0 = work[0].m_sideTarget; const hkReal t1 = work[1].m_sideTarget;
    work[0].m_sideImpulse = -(Minv[0] * t0 + Minv[1] * t1);
    work[1].m_sideImpulse = -(Minv[2] * t0 + Minv[3] * t1);

    }
    hkReal n[2];
    for (int i = 0; i < 2; i++) {
        const AxleWork& w = work[i];
        const hkReal* inv = w.m_maxImpulseInv;
        hkReal f = w.m_fwdImpulse * inv[0];
        hkReal s = w.m_sideImpulse * inv[1];
        n[i] = f * f + s * s;
    }

    if (hkMath::fabs(work[0].m_fwdVel) >= params.m_maxVelocityForPositionalFriction) {
        for (int i = 0; i < 2; i++) {
            status.m_axis[i].m_sideRhs = 0.0f;
            status.m_axis[i].m_forwardRhs = 0.0f;
        }
    }

    if (n[0] > 1.0f || n[1] > 1.0f) {
        for (int i = 0; i < 2; i++) {
            if (n[i] > 1.0f) {
                status.m_axis[i].m_sideRhs *= (hkReal)(1.0f / n[i]);
                status.m_axis[i].m_forwardRhs *= (hkReal)(1.0f / n[i]);
            }
        }
        int cur, b;
        if (n[0] > n[1]) { cur = 0; b = 1; } else { cur = 1; b = 0; }
        hkReal c = M[1];
        for (int k = 0; k < 2; k++) {
            AxleWork& w = work[cur];
            w.m_sideImpulse = -w.m_sideTarget * w.m_sideInvDiag;
            clipFriction(descr.m_axleDescr[cur], status.m_axis[cur], w);
            work[b].m_sideTarget += w.m_sideImpulse * c;
            cur = b;
        }
        status.m_axis[0].m_forward_slip_velocity = work[0].m_clipFactor * work[0].m_fwdMass;
        status.m_axis[1].m_forward_slip_velocity = work[1].m_clipFactor * work[1].m_fwdMass;
        status.m_axis[0].m_side_slip_velocity = work[0].m_sideTarget;
        status.m_axis[1].m_side_slip_velocity = work[1].m_sideTarget;
    } else {
        status.m_axis[0].m_forward_slip_velocity = 0.0f;
        status.m_axis[1].m_forward_slip_velocity = 0.0f;
        status.m_axis[0].m_side_slip_velocity = 0.0f;
        status.m_axis[1].m_side_slip_velocity = 0.0f;
    }

    for (int i = 0; i < 2; i++) status.m_axis[i].m_delayed_forward_impulse = work[i].m_fwdImpulse;
    for (int i = 0; i < 2; i++) status.m_axis[i].m_side_force = work[i].m_sideImpulse * stepInfo.m_invDeltaTime;

    for (int i = 0; i < 2; i++) {
        const AxleWork& w = work[i];
        hkpVelocityAccumulator& ground = *params.m_axleParams[i].m_groundObject;
        w.m_side.applyImpulseB(w.m_sideImpulse, chassis, ground);
    }
    }
}

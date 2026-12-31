// STATUS: MATCH
// COMPILER: RTM
// FLAGS: /O2 /Gy
// DOES: [Physics] Applies the friction of the two axles of a vehicle: forward and side impulses, friction circle, slip and skid values
// SOURCE: the layout of the jacobian helpers was learned from the Halo 3 decompilation (github.com/summers-aaron/halo-3, MIT, Copyright (c) 2026 Aaron Summers), which has the same Havok 4.5 for the Xbox 360; this function itself is not in it.
// NOTE: no filler. The exe also holds a separate, uncalled copy of each jacobian helper; all nine helpers below were compared with their own copy and are exact.
// NOTE: buildAxleJacobian and calcLastRelativeVelocity only pass their arguments on. They have no copy in the exe: found by counting symbol numbers, no proof of the original names.
#include <math.h>
#pragma intrinsic(fabs)

typedef float hkReal;
typedef hkReal hkSimdReal;
typedef hkSimdReal hkSimdRealParameter;

#define HK_REAL_EPSILON 1.192092896e-07f

struct hkMatrix3;

struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkVector4() {}
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
    __forceinline void setBroadcast(const hkVector4& v, int i) { const hkReal r = v(i); x = r; y = r; z = r; w = r; }
    __forceinline void setAll3(hkReal a) { x = a; y = a; z = a; }
    __forceinline void setBroadcast3clobberW(const hkVector4& v, int i) { setAll3(v(i)); }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    __forceinline void setMul4(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w; }
    __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
    __forceinline void setMul4(hkSimdRealParameter s, const hkVector4& b) { hkReal r = s; x = r * b.x; y = r * b.y; z = r * b.z; w = r * b.w; }
    __forceinline void mul4(const hkVector4& a) { x *= a.x; y *= a.y; z *= a.z; w *= a.w; }
    __forceinline void add4(const hkVector4& a) { x += a.x; y += a.y; z += a.z; w += a.w; }
    __forceinline void add3clobberW(const hkVector4& a) { x += a.x; y += a.y; z += a.z; }
    __forceinline void sub3clobberW(const hkVector4& a) { x -= a.x; y -= a.y; z -= a.z; }
    __forceinline void setW(const hkVector4& a) { w = a.w; }
    __forceinline void setCross(const hkVector4& a, const hkVector4& b) __restrict
    {
        const hkReal nx = a(1) * b(2) - a(2) * b(1);
        const hkReal ny = a(2) * b(0) - a(0) * b(2);
        const hkReal nz = a(0) * b(1) - a(1) * b(0);
        set(nx, ny, nz, 0.0f);
    }
    __forceinline hkReal horizontalAdd3() const { return x + y + z; }
    __forceinline hkReal horizontalAdd4() const { return x + y + z + w; }
    __forceinline void _setMul3(const hkMatrix3& r, const hkVector4& v);
    __forceinline void _setRotatedDir(const hkMatrix3& r, const hkVector4& v) { _setMul3(r, v); }
};

struct hkMatrix3 {
    hkVector4 m_col0, m_col1, m_col2;
    __forceinline const hkVector4& getColumn(int c) const { return (&m_col0)[c]; }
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

namespace hkMath {
    __forceinline hkReal fabs(hkReal r) { return hkReal(::fabs(double(r))); }
    __forceinline hkReal sqrt(hkReal r) { return (hkReal)::sqrt(r); }
    template <class T> __forceinline T min2(T a, T b) { return a < b ? a : b; }
    template <class T> __forceinline T max2(T a, T b) { if (a > b) return a; return b; }
}

struct hkBool { char m_bool; __forceinline operator bool() const { return m_bool != 0; } };
struct hkpVelocityAccumulator {
    unsigned char m_type;
    hkBool m_matrixIsIdentity;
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
    hkReal m_deltaTime;
    hkReal m_invDeltaTime;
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

    __forceinline void setInvDiag(hkReal v) { m_angular[0](3) = v; }
    __forceinline void setDiag(hkReal v) { m_angular[1](3) = v; }
    __forceinline hkReal diag() const { return m_angular[1](3); }

    __forceinline hkReal getDiagonal(const hkpVelocityAccumulator& mA, const hkpVelocityAccumulator& mB) const
    {
        const hk1Lin2AngJacobian& jac = *this;
        hkVector4 a0; a0.setMul4(jac.m_angular[0], jac.m_angular[0]);
        hkVector4 a1; a1.setMul4(jac.m_angular[1], jac.m_angular[1]);
        a0.mul4(mA.m_invMasses);
        a1.mul4(mB.m_invMasses);
        a0.add4(a1);
        hkVector4 sum; sum.setAdd4(mA.m_invMasses, mB.m_invMasses);
        a0.setW(sum);
        hkReal res = a0.horizontalAdd4();
        return res + HK_REAL_EPSILON;
    }

    __forceinline hkReal getNonDiagonal(const hkpVelocityAccumulator& mA, const hkpVelocityAccumulator& mB, const hk1Lin2AngJacobian& jB) const
    {
        const hk1Lin2AngJacobian& jA = *this;
        hkVector4 lin; lin.setMul4(jA.m_linear0, jB.m_linear0);
        hkVector4 a0; a0.setMul4(jA.m_angular[0], jB.m_angular[0]);
        hkVector4 a1; a1.setMul4(jA.m_angular[1], jB.m_angular[1]);
        hkVector4 massA; massA.setBroadcast3clobberW(mA.m_invMasses, 3);
        hkVector4 massB; massB.setBroadcast3clobberW(mB.m_invMasses, 3);
        hkVector4 linA; linA.setMul4(massA, lin);
        hkVector4 linB; linB.setMul4(massB, lin);
        a0.mul4(mA.m_invMasses);
        a1.mul4(mB.m_invMasses);
        linA.add4(linB);
        a0.add4(a1);
        a0.add4(linA);
        hkReal res = a0.horizontalAdd3();
        return res;
    }

    __forceinline hkReal getNonDiagSameObjects(const hkpVelocityAccumulator& mA, const hkpVelocityAccumulator& mB, const hk1Lin2AngJacobian& jB) const
    {
        return getNonDiagonal(mA, mB, jB);
    }

    __forceinline hkReal getNonDiagDifferentObjects(const hkpVelocityAccumulator& mA, const hk1Lin2AngJacobian& jB) const
    {
        const hk1Lin2AngJacobian& jA = *this;
        hkVector4 lin; lin.setMul4(jA.m_linear0, jB.m_linear0);
        hkVector4 a0; a0.setMul4(jA.m_angular[0], jB.m_angular[0]);
        hkVector4 massA; massA.setBroadcast(mA.m_invMasses, 3);
        hkVector4 linA; linA.setMul4(massA, lin);
        a0.mul4(mA.m_invMasses);
        a0.add4(linA);
        hkReal res = a0.horizontalAdd3();
        return res;
    }
};

static __forceinline hkReal calcNonDiagSameObjects(const hkpVelocityAccumulator& mA, const hkpVelocityAccumulator& mB, const hk1Lin2AngJacobian& jA, const hk1Lin2AngJacobian& jB)
{
    return jA.getNonDiagSameObjects(mA, mB, jB);
}

static __forceinline hkReal calcNonDiagDifferentObjects(const hkpVelocityAccumulator& mA, const hk1Lin2AngJacobian& jA, const hk1Lin2AngJacobian& jB)
{
    return jA.getNonDiagDifferentObjects(mA, jB);
}

static __forceinline hkReal calcRelativeVelocity(const hk1Lin2AngJacobian& jac, const hkpVelocityAccumulator& mA, const hkpVelocityAccumulator& mB)
{
    hkVector4 d; d.setSub4(mA.m_linearVel, mB.m_linearVel);
    hkVector4 t1; t1.setMul4(mA.m_angularVel, jac.m_angular[0]);
    hkVector4 t2; t2.setMul4(mB.m_angularVel, jac.m_angular[1]);
    d.mul4(jac.m_linear0);
    t1.add4(t2);
    t1.add4(d);
    const hkReal res = t1.horizontalAdd3();
    return res;
}

static __forceinline void buildJacobian(const hkpVelocityAccumulator& mA, const hkpVelocityAccumulator& mB, const hkVector4& pos, const hkVector4& dir, hkReal factor, hk1Lin2AngJacobian& jac)
{
    jac.m_linear0 = dir;
    hkVector4 r0; r0.setSub4(pos, mA.getCenterOfMassInWorld());
    hkVector4 r1; r1.setSub4(pos, mB.getCenterOfMassInWorld());
    {
        hkVector4 c; c.setCross(r0, dir);
        if (mA.m_matrixIsIdentity) jac.m_angular[0] = c; else jac.m_angular[0]._setRotatedDir(mA.getCoreFromWorldMatrix(), c);
    }
    {
        hkVector4 c; c.setCross(dir, r1);
        if (mB.m_matrixIsIdentity) jac.m_angular[1] = c; else jac.m_angular[1]._setRotatedDir(mB.getCoreFromWorldMatrix(), c);
    }
    hkReal diag = jac.getDiagonal(mA, mB);
    jac.setDiag(diag);
    jac.setInvDiag(factor / diag);
}

static __forceinline void buildAxleJacobian(const hkpVelocityAccumulator& mA, const hkpVelocityAccumulator& mB, const hkVector4& pos, const hkVector4& dir, hkReal factor, hk1Lin2AngJacobian& jac)
{
    buildJacobian(mA, mB, pos, dir, factor, jac);
}

static __forceinline hkReal calcLastRelativeVelocity(const hk1Lin2AngJacobian& jac, const hkpVelocityAccumulator& mA, const hkpVelocityAccumulator& mB)
{
    hkReal res = calcRelativeVelocity(jac, mA, mB);
    return res;
}

static __forceinline void applyImpulse(hkReal imp, const hk1Lin2AngJacobian& jac, hkpVelocityAccumulator& mA, hkpVelocityAccumulator& mB, hkReal& appliedSum)
{
    hkVector4 ia; ia.setMul4(imp, mA.m_invMasses);
    hkVector4 ib; ib.setMul4(imp, mB.m_invMasses);
    hkVector4 da; da.setBroadcast(ia, 3);
    hkVector4 db; db.setBroadcast(ib, 3);
    da.mul4(jac.m_linear0);
    db.mul4(jac.m_linear0);
    mA.m_linearVel.add3clobberW(da);
    mB.m_linearVel.sub3clobberW(db);
    ia.mul4(jac.m_angular[0]);
    ib.mul4(jac.m_angular[1]);
    mA.m_angularVel.add3clobberW(ia);
    mB.m_angularVel.add3clobberW(ib);
    appliedSum += imp;
}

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

struct hkResultFlag { char m_flag; hkResultFlag(bool b); };
hkResultFlag hk_00c1f1d0(const hkReal* m, hkReal* out, hkReal eps);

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

    // jacobians of both axles, and how fast the contacts slid in the last step
    for (int i = 0; i < 2; i++) {
        hkpVehicleFrictionSolverAxleParams& axle = params.m_axleParams[i];
        AxleWork& w = work[i];
        const AxisDescription& axleDescr = descr.m_axleDescr[i];
        const hkpVelocityAccumulator& ground = *axle.m_groundObject;

        buildAxleJacobian(chassis, ground, axle.m_contactPointWs, axle.m_forwardDirWs, 1.0f, w.m_fwd);
        hkReal mass = axleDescr.m_wheelSurfaceInertiaInv + w.m_fwd.diag();
        w.m_fwdMass = mass;
        w.m_fwdInvMass = 1.0f / mass;
        buildAxleJacobian(chassis, ground, axle.m_contactPointWs, axle.m_constraintNormalWs, 1.0f, w.m_side);
        w.m_sideInvDiag = w.m_side.m_angular[0].w;
        w.m_sideDiag = w.m_side.m_angular[1].w;
        const hkpVelocityAccumulator& groundLast = *axle.m_groundObjectAtLastIntegration;
        const hkReal fwdRel = calcLastRelativeVelocity(w.m_fwd, chassisLast, groundLast);
        status.m_axis[i].m_sideRhs += calcLastRelativeVelocity(w.m_side, chassisLast, groundLast);
        status.m_axis[i].m_forwardRhs += fwdRel;
    }

    // coupling of the two side jacobians
    hkReal nonDiag;
    hkpVelocityAccumulator* g0 = params.m_axleParams[0].m_groundObject;
    if (g0 == params.m_axleParams[1].m_groundObject)
        nonDiag = calcNonDiagSameObjects(chassis, *g0, work[0].m_side, work[1].m_side);
    else
        nonDiag = calcNonDiagDifferentObjects(chassis, work[0].m_side, work[1].m_side);

    {
        hkReal M[4];
        M[0] = work[0].m_sideDiag;
        M[3] = work[1].m_sideDiag;
        M[1] = nonDiag;
        M[2] = nonDiag;

        {
            // forward impulse left over from the last step
            hkReal sum = 0.0f;
            for (int i = 0; i < 2; i++) {
                const AxleWork& w = work[i];
                const hkReal imp = status.m_axis[i].m_delayed_forward_impulse;
                if (imp != 0.0f)
                    applyImpulse(imp, w.m_fwd, chassis, *params.m_axleParams[i].m_groundObject, sum);
            }
        }

        {
            // wheel load, shared between the axles
            const AxisDescription& d0 = descr.m_axleDescr[0];
            const AxisDescription& d1 = descr.m_axleDescr[1];
            hkReal df0 = params.m_axleParams[0].m_wheelDownForce;
            hkReal df1 = params.m_axleParams[1].m_wheelDownForce;
            hkReal sum = df0 + df1;
            work[0].m_downForce = d0.m_wheelDownForceSumFactor * sum + d0.m_wheelDownForceFactor * df0;
            work[1].m_downForce = sum * d1.m_wheelDownForceSumFactor + d1.m_wheelDownForceFactor * df1;
            status.m_axis[0].m_skid_energy_density = 0.0f;
            status.m_axis[1].m_skid_energy_density = 0.0f;
        }

        // target velocities, largest friction impulse and forward impulse of each axle
        for (int i = 0; i < 2; i++) {
            AxleWork& w = work[i];
            AxisStatus& st = status.m_axis[i];
            hkpVehicleFrictionSolverAxleParams& axle = params.m_axleParams[i];
            hkpVelocityAccumulator& ground = *axle.m_groundObject;

            const hk1Lin2AngJacobian& fwdJac = w.m_fwd;
            const hk1Lin2AngJacobian& sideJac = w.m_side;
            hkReal fwdVel = calcRelativeVelocity(fwdJac, chassis, ground);
            w.m_fwdVel = fwdVel;
            hkReal sideTarget = calcRelativeVelocity(sideJac, chassis, ground);
            sideTarget += st.m_sideRhs * 0.25f;
            w.m_sideTarget = sideTarget;
            hkReal maxForce = hkMath::fabs(w.m_downForce) * stepInfo.m_deltaTime;
            hkReal forwardForce = axle.m_forwardForce;
            hkReal fwdTarget;
            if (axle.m_wheelFixed) {
                fwdTarget = w.m_fwdTarget = -fwdVel;
                hkReal k = w.m_sideInvDiag * w.m_fwdMass;
                hkReal x = k * (st.m_forwardRhs * 0.5f + w.m_fwdVel) * 0.5f;
                hkReal lim = axle.m_frictionCoefficient * maxForce * w.m_fwdMass;
                if (hkMath::fabs(x) > lim) {
                    if (x > 0.0f) x = lim;
                    else x = -lim;
                }
                w.m_fwdTarget -= x;
                forwardForce = 0.0f;
            } else {
                st.m_forwardRhs = 0.0f;
                fwdTarget = w.m_fwdTarget = st.m_forward_slip_velocity;
            }

            hkReal friction = axle.m_frictionCoefficient;
            if (axle.m_viscosityFrictionCoefficient != 0.0f) {
                friction += hkMath::sqrt(w.m_sideTarget * w.m_sideTarget + fwdTarget * fwdTarget) * axle.m_viscosityFrictionCoefficient;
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

        // softer side constraint when the wheels may slip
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
            AxleWork& w0 = work[0];
            AxleWork& w1 = work[1];
            w0.m_sideInvDiag *= r[0];
            w0.m_sideDiag /= r[0];
            w1.m_sideInvDiag *= r[1];
            w1.m_sideDiag /= r[1];
        }

        {
            // solve both side constraints together
            hkReal Minv[4];
            hk_00c1f1d0(M, Minv, 0.0f);
            work[0].m_sideImpulse = -(Minv[0] * work[0].m_sideTarget + Minv[1] * work[1].m_sideTarget);
            work[1].m_sideImpulse = -(Minv[2] * work[0].m_sideTarget + Minv[3] * work[1].m_sideTarget);
        }

        // how far each axle is outside its friction circle (squared)
        hkReal n[2];
        for (int i = 0; i < 2; i++) {
            const AxleWork& w = work[i];
            hkReal f = w.m_fwdImpulse * w.m_maxImpulseInv[0];
            hkReal s = w.m_sideImpulse * w.m_maxImpulseInv[1];
            n[i] = f * f + s * s;
        }

        if (hkMath::fabs(work[0].m_fwdVel) >= params.m_maxVelocityForPositionalFriction) {
            for (int i = 0; i < 2; i++) {
                status.m_axis[i].m_sideRhs = 0.0f;
                status.m_axis[i].m_forwardRhs = 0.0f;
            }
        }

        if (n[0] > 1.0f || n[1] > 1.0f) {
            if (n[0] > 1.0f) {
                AxisStatus& st = status.m_axis[0];
                st.m_sideRhs *= (hkReal)(1.0f / n[0]);
                st.m_forwardRhs *= (hkReal)(1.0f / n[0]);
            }
            if (n[1] > 1.0f) {
                AxisStatus& st = status.m_axis[1];
                st.m_sideRhs *= (hkReal)(1.0f / n[1]);
                st.m_forwardRhs *= (hkReal)(1.0f / n[1]);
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

        status.m_axis[0].m_delayed_forward_impulse = work[0].m_fwdImpulse;
        status.m_axis[1].m_delayed_forward_impulse = work[1].m_fwdImpulse;
        status.m_axis[0].m_side_force = work[0].m_sideImpulse * stepInfo.m_invDeltaTime;
        status.m_axis[1].m_side_force = work[1].m_sideImpulse * stepInfo.m_invDeltaTime;

        // side impulses go to the bodies now, the forward impulse with the next step
        hkReal sum = 0.0f;
        for (int i = 0; i < 2; i++) {
            const AxleWork& w = work[i];
            hkpVelocityAccumulator& ground = *params.m_axleParams[i].m_groundObject;
            const hk1Lin2AngJacobian& jac = w.m_side;
            const hkReal imp = w.m_sideImpulse;
            applyImpulse(imp, jac, params.m_chassis, ground, sum);
        }
    }
}

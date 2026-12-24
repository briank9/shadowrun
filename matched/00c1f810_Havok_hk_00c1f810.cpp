// STATUS: 14.5% hkVehicleFrictionApplyVehicleFriction (Havok 4.5) fully translated; frame 0x2e4 against 0x2b4, three vector slots too many; closest structure (81% of the instructions right apart from slots) is matched/scratch/h3_c1f810_structure.cpp
// FLAGS: /O2 /Gy
#include <math.h>
#pragma intrinsic(fabs)

typedef float hkReal;

struct hkSimdReal {
    hkReal r;
    __forceinline hkSimdReal(hkReal f) : r(f) {}
    __forceinline hkSimdReal(const hkSimdReal& o) : r(o.r) {}
    __forceinline operator hkReal() const { return r; }
};

struct hkMatrix3;

struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkVector4& operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; return *this; }
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    __forceinline void setMul4(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w; }
    __forceinline void setMul4(hkReal r, const hkVector4& a) { x = r * a.x; y = r * a.y; z = r * a.z; w = r * a.w; }
    __forceinline void mul4(const hkVector4& a) { x *= a.x; y *= a.y; z *= a.z; w *= a.w; }
    __forceinline void mul4(hkReal s) { x *= s; y *= s; z *= s; w *= s; }
    __forceinline void add4(const hkVector4& v) { x += v.x; y += v.y; z += v.z; w += v.w; }
    __forceinline void add3clobberW(const hkVector4& v) { x += v.x; y += v.y; z += v.z; }
    __forceinline void sub3clobberW(const hkVector4& v) { x -= v.x; y -= v.y; z -= v.z; }
    __forceinline void setSub3(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    __forceinline void setMul3(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w; }
    __forceinline void setMul3(hkSimdReal s, const hkVector4& b) { x = b.x * s.r; y = b.y * s.r; z = b.z * s.r; }
    __forceinline void setMul(const hkVector4& a, hkSimdReal r) { x = a.x * r.r; y = a.y * r.r; z = a.z * r.r; w = a.w * r.r; }
    __forceinline void mul3(const hkVector4& a) { x = a.x * x; y = a.y * y; z = a.z * z; }
    __forceinline void setAdd3(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; }
    __forceinline void add3(const hkVector4& a) { x = x + a.x; y = y + a.y; z = z + a.z; }
    __forceinline void sub3(const hkVector4& a) { x -= a.x; y -= a.y; z -= a.z; }
    __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
    __forceinline void setCross(const hkVector4& v1, const hkVector4& v2)
    {
        const double bz = v2.z, ay = v1.y, by = v2.y, az = v1.z;
        x = hkReal(ay * bz - az * by);
        y = hkReal(az * v2.x - v1.x * bz);
        z = hkReal(v1.x * by - ay * v2.x);
        w = 0.0f;
    }
    __forceinline void setCrossB(const hkVector4& v1, const hkVector4& v2)
    {
        const double ay = v1.y, bz = v2.z, az = v1.z, by = v2.y;
        x = hkReal(ay * bz - az * by);
        y = hkReal(az * v2.x - v1.x * bz);
        z = hkReal(v1.x * by - ay * v2.x);
        w = 0.0f;
    }
    __forceinline void _setMul3(const hkMatrix3& r, const hkVector4& v);
    __forceinline hkReal horizontalAdd3() const { return x + y + z; }
    __forceinline hkReal horizontalAdd4() const { return x + y + z + w; }
};

struct hkMatrix3 {
    hkVector4 m_col0, m_col1, m_col2;
};

__forceinline void hkVector4::_setMul3(const hkMatrix3& r, const hkVector4& v)
{
    const double v1 = v.y;
    const double v0 = v.x;
    const double v2 = v.z;
    x = r.m_col0.x * v0 + r.m_col1.x * v1 + r.m_col2.x * v2;
    y = r.m_col0.y * v0 + r.m_col1.y * v1 + r.m_col2.y * v2;
    z = r.m_col0.z * v0 + r.m_col1.z * v1 + r.m_col2.z * v2;
    w = 0;
}

namespace hkMath {
    __forceinline hkReal fabs(hkReal r) { return (hkReal)::fabs(r); }
    __forceinline hkReal sqrt(hkReal r) { return (hkReal)::sqrt(r); }
    template <class T> __forceinline T min2(T a, T b) { return a < b ? a : b; }
    template <class T> __forceinline T max2(T a, T b) { return a > b ? a : b; }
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

    __forceinline void setup(const hkVector4& pos, const double px, const hkVector4& dir, const hkpVelocityAccumulator& a, const hkpVelocityAccumulator& b)
    {
        hkVector4 r0; hkVector4 r1;
        r0.x = hkReal(px - a.m_pos.x);
        const double py = pos.y; r0.y = hkReal(py - a.m_pos.y);
        const double pz = pos.z; r0.z = hkReal(pz - a.m_pos.z);
        r1.x = hkReal(px - b.m_pos.x); r1.y = hkReal(py - b.m_pos.y); r1.z = hkReal(pz - b.m_pos.z);
        {
            hkVector4 c; c.setCross(r0, dir);
            if (a.m_matrixIsIdentity) m_angular[0] = c;
            else m_angular[0]._setMul3(a.m_coreFromWorldMatrix, c);
        }
        {
            hkVector4 c; c.setCrossB(dir, r1);
            if (b.m_matrixIsIdentity) m_angular[1] = c;
            else m_angular[1]._setMul3(b.m_coreFromWorldMatrix, c);
        }
    }

    __forceinline void setupB(const hkVector4& pos, const double px, const hkVector4& dir, const hkpVelocityAccumulator& a, const hkpVelocityAccumulator& b)
    {
        m_linear0 = dir;
        hkVector4 r0; hkVector4 r1;
        r0.x = (hkReal)px - a.m_pos.x;
        const double py = pos.y; r0.y = hkReal(py - a.m_pos.y);
        const double pz = pos.z; r0.z = hkReal(pz - a.m_pos.z);
        r1.x = (hkReal)px - b.m_pos.x; r1.y = hkReal(py - b.m_pos.y); r1.z = hkReal(pz - b.m_pos.z);
        {
            hkVector4 c; c.setCross(r0, dir);
            if (a.m_matrixIsIdentity) m_angular[0] = c;
            else m_angular[0]._setMul3(a.m_coreFromWorldMatrix, c);
        }
        {
            hkVector4 c; c.setCrossB(dir, r1);
            if (b.m_matrixIsIdentity) m_angular[1] = c;
            else m_angular[1]._setMul3(b.m_coreFromWorldMatrix, c);
        }
    }

    __forceinline hkReal getDiag(const hkpVelocityAccumulator& a, const hkpVelocityAccumulator& b) const
    {
        const hkVector4& a0 = m_angular[0]; const hkVector4& a1 = m_angular[1];
        hkVector4 d0; d0.setMul3(a0, a0);
        hkVector4 d1; d1.setMul3(a1, a1);
        d0.mul3(a.m_invMasses);
        d1.mul3(b.m_invMasses);
        d0.setAdd3(d1, d0);
        d0.w = b.m_invMasses.w + a.m_invMasses.w;
        return d0.horizontalAdd4();
    }

    __forceinline hkReal getRelativeVelocity(const hkpVelocityAccumulator& a, const hkpVelocityAccumulator& b) const
    {
        hkVector4 d; d.setSub3(a.m_linearVel, b.m_linearVel);
        hkVector4 t1; t1.setMul3(a.m_angularVel, m_angular[0]);
        hkVector4 t2; t2.setMul3(b.m_angularVel, m_angular[1]);
        d.mul3(m_linear0);
        t1.setAdd3(t2, t1);
        t1.setAdd3(t1, d);
        return t1.horizontalAdd3();
    }

    __forceinline hkReal getNonDiagSameObjects(const hkpVelocityAccumulator& bA, const hkpVelocityAccumulator& bB, const hk1Lin2AngJacobian& o) const
    {
        hkVector4 lin; lin.setMul3(m_linear0, o.m_linear0);
        hkVector4 angA; angA.setMul3(m_angular[0], o.m_angular[0]);
        hkVector4 angB; angB.setMul3(o.m_angular[1], m_angular[1]);
        const hkReal mA_ = bA.m_invMasses.w, mB_ = bB.m_invMasses.w; const double mA = mA_;
        const double lx = lin.x, ly = lin.y, lz = lin.z;
        hkVector4 tA; tA.x = hkReal(lx * mA); tA.y = hkReal(ly * mA); tA.z = hkReal(lz * mA);
        const double mB = mB_;
        hkVector4 tB; tB.x = hkReal(lx * mB); tB.y = hkReal(ly * mB); tB.z = hkReal(lz * mB);
        angA.mul3(bA.m_invMasses);
        angB.mul3(bB.m_invMasses);
        tA.setAdd3(tB, tA);
        angA.setAdd3(angB, angA);
        angA.setAdd3(tA, angA);
        return angA.horizontalAdd3();
    }

    __forceinline hkReal getNonDiagDifferentObjects(const hkpVelocityAccumulator& b, const hk1Lin2AngJacobian& o) const
    {
        hkVector4 lin; lin.setMul3(m_linear0, o.m_linear0);
        hkVector4 ang; ang.setMul3(m_angular[0], o.m_angular[0]);
        hkSimdReal m = b.m_invMasses.w;
        hkVector4 t; t.setMul3(m, lin);
        ang.mul3(b.m_invMasses);
        ang.setAdd3(t, ang);
        return ang.horizontalAdd3();
    }

    __forceinline void applyImpulse(hkSimdReal t, hkpVelocityAccumulator& A, hkpVelocityAccumulator& B) const
    {
        hkVector4 ia; ia.setMul(A.m_invMasses, t);
        hkVector4 ib; ib.setMul(B.m_invMasses, t);
        hkVector4 da; da.setMul4(ia.w, m_linear0);
        hkVector4 db; db.setMul4(ib.w, m_linear0);
        A.m_linearVel.add3(da);
        B.m_linearVel.sub3(db);
        ia.mul3(m_angular[0]);
        ib.mul3(m_angular[1]);
        A.m_angularVel.add3(ia);
        B.m_angularVel.add3(ib);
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

static void clipFriction(AxleWork& w, AxisStatus& st, const AxisDescription& d)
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
            w.m_fwd.m_linear0 = axle.m_forwardDirWs;
            const double px = pos.x;
            w.m_fwd.setup(pos, px, axle.m_forwardDirWs, chassis, ground);
            {
                hkReal diag = w.m_fwd.getDiag(chassis, ground) + HK_REAL_EPSILON;
                w.m_fwd.m_angular[1].w = diag;
                w.m_fwd.m_angular[0].w = 1.0f / diag;
                w.m_fwdMass = descr.m_axleDescr[i].m_wheelSurfaceInertiaInv + diag;
                w.m_fwdInvMass = 1.0f / w.m_fwdMass;
            }
            w.m_side.setupB(pos, px, axle.m_constraintNormalWs, chassis, ground);
            {
                hkReal diag = w.m_side.getDiag(chassis, ground) + HK_REAL_EPSILON;
                w.m_side.m_angular[1].w = diag;
                w.m_side.m_angular[0].w = 1.0f / diag;
                w.m_sideInvDiag = w.m_side.m_angular[0].w;
                w.m_sideDiag = w.m_side.m_angular[1].w;
            }
            const hkpVelocityAccumulator& groundLast = *axle.m_groundObjectAtLastIntegration;
            hkReal fv = w.m_fwd.getRelativeVelocity(chassisLast, groundLast);
            hkReal sv = w.m_side.getRelativeVelocity(chassisLast, groundLast);
            st.m_sideRhs += sv;
            st.m_forwardRhs += fv;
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

    hkReal M[4];
    M[0] = work[0].m_sideDiag;
    M[3] = work[1].m_sideDiag;
    M[1] = nonDiag;
    M[2] = nonDiag;

    {
        hkReal imp = status.m_axis[0].m_delayed_forward_impulse;
        if (imp != 0.0f)
            work[0].m_fwd.applyImpulse(imp, chassis, *params.m_axleParams[0].m_groundObject);
    }
    {
        hkReal imp = status.m_axis[1].m_delayed_forward_impulse;
        if (imp != 0.0f)
            work[1].m_fwd.applyImpulse(imp, chassis, *params.m_axleParams[1].m_groundObject);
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
        hkpVehicleFrictionSolverAxleParams& axle = params.m_axleParams[i];
        AxleWork& w = work[i];
        AxisStatus& st = status.m_axis[i];
        const hkpVelocityAccumulator& ground = *axle.m_groundObject;

        hkReal fwdVel = w.m_fwd.getRelativeVelocity(chassis, ground);
        w.m_fwdVel = fwdVel;
        hkReal sideTarget = w.m_side.getRelativeVelocity(chassis, ground) + st.m_sideRhs * 0.25f;
        w.m_sideTarget = sideTarget;
        hkReal maxForce = hkMath::fabs(w.m_downForce) * stepInfo.m_deltaTime;
        hkReal forwardForce = axle.m_forwardForce;
        hkReal fwdTarget;
        if (axle.m_wheelFixed) {
            fwdTarget = -fwdVel;
            w.m_fwdTarget = fwdTarget;
            hkReal x = w.m_sideInvDiag * w.m_fwdMass * (st.m_forwardRhs * 0.5f + fwdVel) * 0.5f;
            hkReal lim = axle.m_frictionCoefficient * maxForce * w.m_fwdMass;
            if (hkMath::fabs(x) > lim) {
                if (x > 0.0f) x = lim;
                else x = -lim;
            }
            w.m_fwdTarget = fwdTarget - x;
            forwardForce = 0.0f;
        } else {
            st.m_forwardRhs = 0.0f;
            fwdTarget = st.m_forward_slip_velocity;
            w.m_fwdTarget = fwdTarget;
        }

        hkReal friction = axle.m_frictionCoefficient;
        if (axle.m_viscosityFrictionCoefficient != 0.0f) {
            friction += hkMath::sqrt(fwdTarget * fwdTarget + sideTarget * sideTarget) * axle.m_viscosityFrictionCoefficient;
            friction = hkMath::min2(friction, axle.m_maxFrictionCoefficient);
            if (friction < 0.0f) friction = 0.0f;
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
        hkReal force = sum * descr.m_chassisMassInv;
        force = stepInfo.m_deltaTime * force;
        hkReal s0 = hkMath::max2(params.m_axleParams[0].m_slipVelocityFactor, 0.0f);
        hkReal r0 = (force < s0) ? force / s0 : 1.0f;
        r0 = hkMath::max2(r0, 0.0001f);
        hkReal s1 = hkMath::max2(params.m_axleParams[1].m_slipVelocityFactor, 0.0f);
        hkReal r1 = (force < s1) ? force / s1 : 1.0f;
        r1 = hkMath::max2(r1, 0.0001f);

        M[0] *= r0;
        M[2] = nonDiag * r1;
        hkReal sq = hkMath::sqrt(r0 * r1);
        M[1] = nonDiag * sq;
        M[3] *= sq;
        work[0].m_sideInvDiag *= r0;
        work[0].m_sideDiag = work[0].m_sideDiag / r0;
        work[1].m_sideInvDiag *= r1;
        work[1].m_sideDiag = work[1].m_sideDiag / r1;
    }

    bool ok;
    hkReal Minv[4];
    hk_00c1f1d0(&ok, M, Minv, 0.0f);

    work[0].m_sideImpulse = -(Minv[0] * work[0].m_sideTarget + Minv[1] * work[1].m_sideTarget);
    work[1].m_sideImpulse = -(Minv[2] * work[0].m_sideTarget + Minv[3] * work[1].m_sideTarget);

    hkReal n0, n1;
    {
        hkReal f = work[0].m_maxImpulseInv[0] * work[0].m_fwdImpulse;
        hkReal s = work[0].m_maxImpulseInv[1] * work[0].m_sideImpulse;
        n0 = f * f + s * s;
    }
    {
        hkReal f = work[1].m_maxImpulseInv[0] * work[1].m_fwdImpulse;
        hkReal s = work[1].m_maxImpulseInv[1] * work[1].m_sideImpulse;
        n1 = f * f + s * s;
    }

    if (hkMath::fabs(work[0].m_fwdVel) >= params.m_maxVelocityForPositionalFriction) {
        status.m_axis[0].m_sideRhs = 0.0f;
        status.m_axis[0].m_forwardRhs = 0.0f;
        status.m_axis[1].m_sideRhs = 0.0f;
        status.m_axis[1].m_forwardRhs = 0.0f;
    }

    if (n0 > 1.0f || n1 > 1.0f) {
        if (n0 > 1.0f) {
            hkReal f = 1.0f / n0;
            status.m_axis[0].m_sideRhs *= f;
            status.m_axis[0].m_forwardRhs = f * status.m_axis[0].m_forwardRhs;
        }
        if (n1 > 1.0f) {
            hkReal f = 1.0f / n1;
            status.m_axis[1].m_sideRhs *= f;
            status.m_axis[1].m_forwardRhs = f * status.m_axis[1].m_forwardRhs;
        }
        int a = (n0 <= n1);
        int b = 1 - a;
        int cur = a;
        hkReal c = M[1];
        for (int k = 0; k < 2; k++) {
            AxleWork& w = work[cur];
            w.m_sideImpulse = -w.m_sideTarget * w.m_sideInvDiag;
            clipFriction(w, status.m_axis[cur], descr.m_axleDescr[cur]);
            work[b].m_sideTarget += w.m_sideImpulse * c;
            cur = b;
        }
        status.m_axis[0].m_forward_slip_velocity = work[0].m_fwdMass * work[0].m_clipFactor;
        status.m_axis[1].m_forward_slip_velocity = work[1].m_fwdMass * work[1].m_clipFactor;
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

    for (int i = 0; i < 2; i++) {
        work[i].m_side.applyImpulse(work[i].m_sideImpulse, chassis, *params.m_axleParams[i].m_groundObject);
    }
}

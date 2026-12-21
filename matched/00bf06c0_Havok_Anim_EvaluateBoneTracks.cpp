// STATUS: 26.0% hkSimpleContactConstraintDataBuildJacobian; whole-frame slot struct + knob joins; frame 0x134 vs 0x124 (2 extra plain slots)
template<class T> __forceinline T J_(T x) { return x ? x : x; }
// FLAGS: /O2 /Gy
// Havok 4.5 hkSimpleContactConstraintDataBuildJacobian: contact jacobians (single/pair), 2D/3D friction.
// The whole stack frame is one slot struct (fields in the original slot order).
#include <math.h>
#pragma intrinsic(sqrt)
typedef float hkReal;

struct hkSimdReal {
    hkReal m_real;
    hkSimdReal() {}
    hkSimdReal(hkReal r) : m_real(r) {}
    operator hkReal() const { return m_real; }
};

struct hkMath {
    static __forceinline hkReal sqrtInverse(hkReal r) { return 1.0f / (hkReal)::sqrt(r); }
    static __forceinline hkReal fabs(hkReal r) { return (hkReal)::fabs(r); }
};

struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline void operator=(const hkVector4& a) { x = a.x; y = a.y; z = a.z; w = a.w; }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    __forceinline void setNeg4(const hkVector4& v) { x = -v.x; y = -v.y; z = -v.z; w = -v.w; }
    __forceinline void setCross(const hkVector4& a, const hkVector4& b) {
        x = a.y * b.z - a.z * b.y;
        y = a.z * b.x - a.x * b.z;
        z = a.x * b.y - a.y * b.x;
        w = 0.0f;
    }
    __forceinline void setMul4(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w; }
    __forceinline void setMul4(const hkSimdReal& s, const hkVector4& b) { x = s.m_real * b.x; y = s.m_real * b.y; z = s.m_real * b.z; w = s.m_real * b.w; }
    __forceinline hkSimdReal getSimdAt(int i) const { return (&x)[i]; }
    __forceinline void mul4(const hkVector4& a) { x *= a.x; y *= a.y; z *= a.z; w *= a.w; }
    __forceinline void mul4(hkReal s) { x *= s; y *= s; z *= s; w *= s; }
    __forceinline void add4(const hkVector4& a) { x += a.x; y += a.y; z += a.z; w += a.w; }
    __forceinline hkReal horizontalAdd3() const { return J_(x + y + z); }
    __forceinline hkReal horizontalAdd4() const { return x + y + z + w; }
    __forceinline hkReal lengthSquared3() const { return x * x + y * y + z * z; }
    __forceinline hkReal lengthInverse3() const { hkReal l2 = lengthSquared3(); return l2 ? hkMath::sqrtInverse(l2) : 0.0f; }
    __forceinline void normalize3(hkReal& inv) { inv = lengthInverse3(); mul4(inv); }
};

struct hkRotation {
    hkVector4 c0, c1, c2;
};
__forceinline void setRotatedDir(hkVector4& o, const hkRotation& r, const hkVector4& v) {
    const hkReal vx = v.x, vy = v.y, vz = v.z;
    o.x = r.c0.x * vx + r.c1.x * vy + r.c2.x * vz;
    o.y = r.c0.y * vx + r.c1.y * vy + r.c2.y * vz;
    o.z = r.c0.z * vx + r.c1.z * vy + r.c2.z * vz;
    o.w = 0.0f;
}

struct hkTransformTable { hkVector4 m_col[4]; };
extern const hkTransformTable g_hkIdentityTransform;   // 0x01164200

struct hkpVelocityAccumulator {
    unsigned char m_type;
    unsigned char m_matrixIsIdentity;   // +1
    char pad[0x2e];
    hkVector4 m_invMasses;              // +0x30
    hkVector4 m_com;                    // +0x40
    hkRotation m_coreFromWorld;         // +0x50
    __forceinline void rotate(hkVector4& o, const hkVector4& v) const {
        if (m_matrixIsIdentity) {
            o.x = v.x; o.y = v.y; o.z = v.z; o.w = 0.0f;
        } else {
            setRotatedDir(o, m_coreFromWorld, v);
        }
    }
};

struct hkContactPoint {
    hkVector4 m_position;
    hkVector4 m_separatingNormal;
};

struct hkpContactPointProperties {
    hkReal m_impulseApplied;        // +0
    hkReal m_internalSolverData;    // +4
    unsigned int m_userData;        // +8
    unsigned short m_friction;      // +0xc
    unsigned char m_restitution;    // +0xe
    unsigned char m_flags;          // +0xf
    hkReal m_internalDataA;         // +0x10
};

struct hkpSimpleContactConstraintDataInfo {
    unsigned short m_flags;
    unsigned short m_index;
    hkReal m_data[7];
};

struct hkpSimpleContactConstraintAtom {
    unsigned short m_type;
    unsigned short m_sizeOfAllAtoms;
    unsigned short m_numContactPoints;
    unsigned short m_numReservedContactPoints;
    unsigned char pad[8];
    hkpSimpleContactConstraintDataInfo m_info;   // +0x10
    __forceinline hkContactPoint* getContactPoints() const { return (hkContactPoint*)(this + 1); }
    __forceinline hkpContactPointProperties* getContactPointPropertiesStream() const {
        return (hkpContactPointProperties*)(getContactPoints() + m_numReservedContactPoints);
    }
};

struct hkpConstraintQueryIn {
    hkReal m_substepDeltaTime;
    hkReal m_microStepDeltaTime;
    hkReal m_substepInvDeltaTime;
    hkReal m_frameDeltaTime;            // +0xc
    hkReal m_frameInvDeltaTime;
    hkReal m_invNumSteps;
    hkReal m_maxFrictionFactor;         // +0x18
    hkReal m_rhsFactor;                 // +0x1c
    hkReal m_virtMassFactor;            // +0x20
    hkReal m_frictionRhsFactor;         // +0x24
    int pad28[2];
    const hkpVelocityAccumulator* m_bodyA;  // +0x30
    const hkpVelocityAccumulator* m_bodyB;  // +0x34
    int pad38[6];
    unsigned int m_accumulatorAIndex;   // +0x50
    unsigned int m_accumulatorBIndex;   // +0x54
};

struct hkpConstraintQueryOut {
    char* m_jacobianSchemas;
};

struct hkBool { char m_bool; };

extern hkReal HK_CONTACT_LINEAR_ERROR_RECOVERY_VELOCITY;
extern hkReal HK_CONTACT_EXPONENTIAL_ERROR_RECOVERY_VELOCITY;

__forceinline void setSchemaType(void* p, int type) {
    hkReal& f = *(hkReal*)p;
    f = (hkReal)(f + 1.1920928955078125e-7);
    *(unsigned char*)p = (unsigned char)type;
}

struct hkpJacobianHeaderSchema {
    unsigned char m_type;
    unsigned char m_size;
    unsigned short pad;
    unsigned short m_accA;
    unsigned short m_accB;
    void* m_props;
    int pad2;
};

struct hk1Lin2AngJacobian {
    hkVector4 m_linear0;
    hkVector4 m_angular[2];
    __forceinline void setLinear(const hkVector4& dir, const hkVector4& pos,
                                 const hkpVelocityAccumulator* a, const hkpVelocityAccumulator* b,
                                 hkVector4& rA, hkVector4& rB, hkVector4& cA, hkVector4& cB) {
        m_linear0 = dir;
        rA.setSub4(pos, a->m_com);
        rB.setSub4(pos, b->m_com);
        cA.setCross(rA, dir);
        a->rotate(m_angular[0], cA);
        cB.setCross(dir, rB);
        b->rotate(m_angular[1], cB);
    }
    __forceinline void getDiagSums(const hkpVelocityAccumulator* a, const hkpVelocityAccumulator* b,
                                   hkVector4& t0, hkVector4& t1) const {
        t0.setMul4(m_angular[0], m_angular[0]);
        t1.setMul4(m_angular[1], m_angular[1]);
        t0.mul4(a->m_invMasses);
        t1.mul4(b->m_invMasses);
        t0.add4(t1);
        t0.w = b->m_invMasses.w + a->m_invMasses.w;
    }
    __forceinline hkReal getNonDiag(const hkpVelocityAccumulator* mA, const hkpVelocityAccumulator* mB,
                                    const hk1Lin2AngJacobian& o,
                                    hkVector4& lin, hkVector4& a0, hkVector4& a1, hkVector4& linA, hkVector4& linB,
                                    hkSimdReal& massA, hkSimdReal& massB) const {
        lin.setMul4(m_linear0, o.m_linear0);
        a0.setMul4(m_angular[0], o.m_angular[0]);
        a1.setMul4(m_angular[1], o.m_angular[1]);
        massA = mA->m_invMasses.getSimdAt(3);
        massB = mB->m_invMasses.getSimdAt(3);
        linA.setMul4(massA, lin);
        linB.setMul4(massB, lin);
        a0.mul4(mA->m_invMasses);
        a1.mul4(mB->m_invMasses);
        linA.add4(linB);
        a0.add4(a1);
        a0.add4(linA);
        return a0.horizontalAdd3();
    }
};

struct hk2AngJacobian {
    hkVector4 m_angular[2];
};

struct hkpJacobianPairContactSchema {
    hk1Lin2AngJacobian m_jac[2];
    hkReal m_offDiag;
    hkReal pad[3];
};

struct hkp2dFrictionSchema {
    hk1Lin2AngJacobian m_jac[2];
    hkReal m_offDiag;
    hkReal m_maxFrictionForce;
    hkReal* m_frictionRhs;
    hkReal pad;
};

struct hkp3dFrictionSchema {
    hk1Lin2AngJacobian m_jac[2];
    hk2AngJacobian m_angular;
    hkReal m_offDiag;
    hkReal m_maxFrictionForce;
    hkReal m_radius;
    hkReal* m_frictionRhs;
};

union Slot {
    hkReal f;
    int i;
    void* p;
};

// esp+0x10 .. esp+0x12f of the original frame
struct __declspec(align(16)) V4raw0 { hkReal r[4]; };
union __declspec(align(16)) V4raw { V4raw0 a; V4raw0 b; };
struct __declspec(align(16)) Frame {
    V4raw r10;
    Slot p20, p24, u28, u2c;
    V4raw r30;
    V4raw r40;
    Slot p50, p54, u58, u5c;
    V4raw r60;
    V4raw r70;          // centerNormal / normal
    Slot p80, u84, u88, u8c;
    V4raw r90;
    V4raw ra0;
    V4raw rb0;          // centerPos
    Slot pc0, pc4, uc8, ucc;
    V4raw rd0;
    V4raw re0;
    Slot pf0, pf4, uf8, ufc;
    V4raw r100;
    V4raw r110;
    V4raw r120;
};

extern "C" void __cdecl hkSimpleContactConstraintDataBuildJacobian(hkpSimpleContactConstraintAtom* atom,
    const hkpConstraintQueryIn& in, hkBool writeHeaderSchema, hkpConstraintQueryOut& out);

// FUNCTION: 00bf06c0
extern "C" void __cdecl hkSimpleContactConstraintDataBuildJacobian(hkpSimpleContactConstraintAtom* atom,
    const hkpConstraintQueryIn& in, hkBool writeHeaderSchema, hkpConstraintQueryOut& out)
{
    Frame F;
    hkVector4& centerPos = (*(hkVector4*)&F.rb0);
    hkVector4& centerNormal = (*(hkVector4*)&F.r70);

    F.uf8.i = atom->m_numContactPoints;
    centerPos.z = 0.0f; centerPos.y = 0.0f; centerPos.x = 0.0f;
    centerNormal.w = 0.0f; centerNormal.z = 0.0f; centerNormal.y = 0.0f; centerNormal.x = 0.0f;
    F.u84.f = 0.0f;                              // sumImpulse
    F.u8c.p = atom->getContactPointPropertiesStream();
    F.ufc.f = 1.0f / F.uf8.i;                    // invNumPoints
    char* schema = out.m_jacobianSchemas;
    const hkpVelocityAccumulator* bodyB = in.m_bodyB;
    const hkpVelocityAccumulator* bodyA = in.m_bodyA;

    if (writeHeaderSchema.m_bool) {
        hkpJacobianHeaderSchema* h = (hkpJacobianHeaderSchema*)schema;
        F.u58.i = in.m_accumulatorBIndex;
        h->m_accA = (unsigned short)in.m_accumulatorAIndex;
        h->m_accB = J_((unsigned short)F.u58.i);
        setSchemaType(h, 1);
        h->m_props = F.u8c.p;
        h->m_size = 0x14;
        schema += sizeof(hkpJacobianHeaderSchema);
    }

    F.u88.i = 0;    // sumFriction
    F.u58.i = 0;    // prevType
    {
        hkContactPoint* cps = atom->getContactPoints();
        F.ucc.p = &((hkpContactPointProperties*)F.u8c.p)->m_friction;
        for (F.uc8.i = 1; F.uc8.i <= F.uf8.i; F.uc8.i++) {
            const hkContactPoint* cp = &cps[F.uc8.i - 1];
            hkpContactPointProperties* props = (hkpContactPointProperties*)((char*)F.ucc.p - 0xc);
            F.u8c.i = 1 - (int)((unsigned int)-(F.uc8.i & 7) >> 31);
            F.pc0.i = (props->m_flags >> 1) & 1;
            F.u5c.f = in.m_virtMassFactor;
            hk1Lin2AngJacobian* jac = (hk1Lin2AngJacobian*)schema;
            const hkVector4& cpNormal = cp->m_separatingNormal;
            const hkVector4& cpPos = cp->m_position;
            jac->setLinear(cpNormal, cpPos, bodyA, bodyB, (*(hkVector4*)&F.r120), (*(hkVector4*)&F.r100), (*(hkVector4*)&F.rd0), (*(hkVector4*)&F.r90));
            F.u88.i += props->m_friction;
            jac->getDiagSums(bodyA, bodyB, (*(hkVector4*)&F.r30), (*(hkVector4*)&F.r60));
            F.u2c.f = (*(hkVector4*)&F.r30).horizontalAdd4();
            F.u2c.f = (hkReal)(F.u2c.f + 1.1920928955078125e-7);
            jac->m_angular[1].w = F.u2c.f;
            jac->m_angular[0].w = F.u5c.f / F.u2c.f;

            F.u84.f = props->m_impulseApplied + F.u84.f;
            {
                F.u5c.f = props->m_internalDataA;                 // dA
                F.u2c.f = cpNormal.w - F.u5c.f;                   // dist
                F.u28.f = -props->m_internalSolverData - F.u2c.f; // vel
                F.p54.f = in.m_frameDeltaTime * HK_CONTACT_LINEAR_ERROR_RECOVERY_VELOCITY;
                F.p24.f = -HK_CONTACT_EXPONENTIAL_ERROR_RECOVERY_VELOCITY * F.u5c.f;
                F.p24.f = (F.p54.f <= F.p24.f) ? F.p54.f : F.p24.f;   // m
                F.u5c.f = F.u5c.f + F.p24.f;
                F.u2c.f = F.u2c.f - F.p24.f;
                if (F.u28.f > F.p24.f + F.p24.f + F.p54.f) {
                    F.u5c.f = F.u5c.f - F.u28.f;
                    F.u2c.f = F.u28.f + F.u2c.f;
                }
                F.u5c.f = (F.u5c.f < -1.1920928955078125e-7f) ? F.u5c.f : -1.1920928955078125e-7f;
                props->m_internalDataA = F.u5c.f;
                jac->m_linear0.w = -F.u2c.f * in.m_rhsFactor;
            }
            centerPos.x = cpPos.x + centerPos.x;
            centerPos.y = cpPos.y + centerPos.y;
            centerPos.z = centerPos.z + cpPos.z;
            centerNormal.x = cpNormal.x + centerNormal.x;
            centerNormal.y = cpNormal.y + centerNormal.y;
            centerNormal.z = cpNormal.z + centerNormal.z;
            centerNormal.w = cpNormal.w + centerNormal.w;

            if (!F.pc0.i) {
                setSchemaType(jac, 0xf + F.u8c.i);
                schema += sizeof(hk1Lin2AngJacobian);
            } else {
                hk1Lin2AngJacobian* prev = jac - 1;
                hkReal nd = (hkReal)(prev->getNonDiag(bodyA, bodyB, *jac, (*(hkVector4*)&F.r110), (*(hkVector4*)&F.r10), (*(hkVector4*)&F.re0), (*(hkVector4*)&F.r40), (*(hkVector4*)&F.ra0),
                                                     *(hkSimdReal*)&F.p20, *(hkSimdReal*)&F.u28) * 0.9900000095367432);
                F.u2c.f = prev->m_angular[1].w;
                F.u28.f = jac->m_angular[1].w;
                hkReal f = in.m_virtMassFactor / (F.u2c.f * F.u28.f - nd * nd);
                prev->m_angular[1].w = f * F.u28.f;
                jac->m_angular[1].w = f * F.u2c.f;
                ((hkpJacobianPairContactSchema*)prev)->m_offDiag = -nd * f;
                setSchemaType(prev, F.u58.i + F.u8c.i + 0x11);
                schema += sizeof(hkpJacobianPairContactSchema) - sizeof(hk1Lin2AngJacobian);
            }
            F.ucc.p = (char*)F.ucc.p + sizeof(hkpContactPointProperties);
            F.u58.i = F.u8c.i;
        }
    }

    hkReal friction = (hkReal)(F.u88.i * 0.00390625);
    F.u84.f = friction * F.u84.f * F.ufc.f;
    if (F.u84.f > 0.0f) {
    {
        F.u28.f = centerNormal.lengthSquared3();
        hkReal invN2 = F.ufc.f * F.ufc.f;
        if (F.u28.f * invN2 > 0.9998999834060669) {
            centerNormal = atom->getContactPoints()[0].m_separatingNormal;
        } else if (F.u28.f > 0.10000000149011612) {
            centerNormal.normalize3(F.u58.f);
        } else {
            centerNormal = atom->getContactPoints()[0].m_separatingNormal;
            if (centerNormal.lengthSquared3() < 0.8999999761581421) {
                F.u84.f = 0.0f;
                centerNormal.w = 0.0f; centerNormal.z = 0.0f; centerNormal.x = 0.0f; centerNormal.y = 1.0f;
            }
        }
    }
    hkVector4& normal = centerNormal;

    hkpSimpleContactConstraintDataInfo& info = atom->m_info;
    hkVector4& perp = (*(hkVector4*)&F.r10);
    {
        const hkVector4& col = g_hkIdentityTransform.m_col[info.m_index];
        (*(hkVector4*)&F.r30).x = col.x; (*(hkVector4*)&F.r30).y = col.y; (*(hkVector4*)&F.r30).z = col.z;
        perp.setCross((*(hkVector4*)&F.r30), normal);
    }
    if (perp.lengthSquared3() <= 0.10000000149011612) {
        hkVector4& a = (*(hkVector4*)&F.r90);
        a.x = hkMath::fabs(normal.x);
        a.y = hkMath::fabs(normal.y);
        a.z = hkMath::fabs(normal.z);
        int idx = a.x < a.y ? (a.x < a.z ? 0 : 2) : (a.y < a.z ? 1 : 2);
        info.m_index = (unsigned short)idx;
        info.m_data[2] = 0.0f;
        info.m_data[4] = 0.0f;
        const hkVector4& col = g_hkIdentityTransform.m_col[info.m_index];
        (*(hkVector4*)&F.r30).x = col.x; (*(hkVector4*)&F.r30).y = col.y; (*(hkVector4*)&F.r30).z = col.z;
        perp.setCross((*(hkVector4*)&F.r30), normal);
    }
    F.ucc.p = schema;
    perp.normalize3(F.u58.f);
    hkVector4& perp2 = (*(hkVector4*)&F.r30);
    perp2.setCross(normal, perp);
    centerPos.x = F.ufc.f * centerPos.x;
    centerPos.y = centerPos.y * F.ufc.f;
    centerPos.z = centerPos.z * F.ufc.f;

    hkp2dFrictionSchema* fs = (hkp2dFrictionSchema*)schema;
    {
        F.u28.f = in.m_virtMassFactor;
        fs->m_jac[0].setLinear(perp2, centerPos, bodyA, bodyB, (*(hkVector4*)&F.r90), (*(hkVector4*)&F.rd0), (*(hkVector4*)&F.r60), (*(hkVector4*)&F.r40));
        fs->m_jac[0].getDiagSums(bodyA, bodyB, (*(hkVector4*)&F.r30), (*(hkVector4*)&F.r40));
        hkReal s = (*(hkVector4*)&F.r30).horizontalAdd4();
        hkReal diag = (hkReal)(s + 1.1920928955078125e-7);
        fs->m_jac[0].m_angular[1].w = diag;
        fs->m_jac[0].m_angular[0].w = F.u28.f / diag;
        fs->m_jac[0].m_linear0.w = info.m_data[2] * in.m_frictionRhsFactor;
    }
    {
        F.u28.f = in.m_virtMassFactor;
        fs->m_jac[1].setLinear(perp, centerPos, bodyA, bodyB, (*(hkVector4*)&F.r90), (*(hkVector4*)&F.rd0), (*(hkVector4*)&F.r60), (*(hkVector4*)&F.r40));
        F.u2c.p = fs;
        fs->m_jac[1].getDiagSums(bodyA, J_(bodyB), (*(hkVector4*)&F.r10), (*(hkVector4*)&F.r40));
        hkReal s = (*(hkVector4*)&F.r10).horizontalAdd4();
        hkReal diag = (hkReal)(s + 1.1920928955078125e-7);
        fs->m_jac[1].m_angular[1].w = diag;
        fs->m_jac[1].m_angular[0].w = F.u28.f / diag;
        fs->m_jac[1].m_linear0.w = info.m_data[4] * in.m_frictionRhsFactor;
    }
    hkSimdReal massA;
    hkReal nd = fs->m_jac[0].getNonDiag(bodyA, bodyB, fs->m_jac[1], (*(hkVector4*)&F.ra0), (*(hkVector4*)&F.r10), (*(hkVector4*)&F.r40), (*(hkVector4*)&F.re0), (*(hkVector4*)&F.ra0),
                                        massA, *(hkSimdReal*)&F.u28);
    F.u5c.p = &info.m_data[1];
    F.u88.f = fs->m_jac[0].m_angular[1].w;
    F.u58.f = fs->m_jac[1].m_angular[1].w;
    hkReal f = in.m_virtMassFactor / (F.u88.f * F.u58.f - nd * nd);
    fs->m_jac[0].m_angular[1].w = f * F.u58.f;
    fs->m_jac[1].m_angular[1].w = f * F.u88.f;
    F.u88.f = -nd * f;
    F.uc8.f = in.m_maxFrictionFactor * F.u84.f;
    F.u8c.p = &((hkp3dFrictionSchema*)fs)->m_angular;
    fs->m_frictionRhs = (hkReal*)F.u5c.p;
    fs->m_offDiag = F.u88.f;
    fs->m_maxFrictionForce = F.uc8.f;
    setSchemaType(fs, 0x13);
    schema += sizeof(hkp2dFrictionSchema);

    if (F.uf8.i > 1) {
    int last = F.uf8.i - 1;
    while (info.m_flags & 4) {
        info.m_data[0] = 0.0f;
        F.u84.p = (void*)&atom->getContactPoints()[0].m_position.z;
        for (F.u58.i = last; F.u58.i >= 0; F.u58.i--) {
            const hkReal* pz = (const hkReal*)F.u84.p;
            (*(hkVector4*)&F.ra0).x = pz[-2] - centerPos.x;
            (*(hkVector4*)&F.ra0).y = pz[-1] - centerPos.y;
            (*(hkVector4*)&F.ra0).z = J_(pz[0] - centerPos.z);
            F.u28.f = (*(hkVector4*)&F.ra0).lengthSquared3();
            F.u28.f = (hkReal)::sqrt(F.u28.f);
            info.m_data[0] = F.u28.f + info.m_data[0];
            F.u84.p = (char*)F.u84.p + sizeof(hkContactPoint);
        }
        F.u28.f = F.ufc.f * info.m_data[0];
        info.m_data[0] = F.u28.f;
        if (info.m_data[0] < 1e-6f) {
            out.m_jacobianSchemas = schema;
            return;
        }
        info.m_flags &= ~4;
    }

    {
        F.u28.f = 1.0f / info.m_data[0];
        hkReal virtMassFactor = in.m_virtMassFactor;
        hk2AngJacobian& jac = *(hk2AngJacobian*)F.u8c.p;
        if (bodyA->m_matrixIsIdentity)
            jac.m_angular[0] = normal;
        else
            setRotatedDir(jac.m_angular[0], bodyA->m_coreFromWorld, normal);
        if (bodyB->m_matrixIsIdentity)
            jac.m_angular[1].setNeg4(normal);
        else {
            (*(hkVector4*)&F.ra0).setNeg4(normal);
            setRotatedDir(jac.m_angular[1], bodyB->m_coreFromWorld, (*(hkVector4*)&F.ra0));
        }
        (*(hkVector4*)&F.r10).setMul4(jac.m_angular[0], jac.m_angular[0]);
        (*(hkVector4*)&F.r40).setMul4(jac.m_angular[1], jac.m_angular[1]);
        (*(hkVector4*)&F.r10).mul4(bodyA->m_invMasses);
        (*(hkVector4*)&F.r40).mul4(bodyB->m_invMasses);
        (*(hkVector4*)&F.r10).add4((*(hkVector4*)&F.r40));
        hkReal diagonal = (hkReal)((*(hkVector4*)&F.r10).horizontalAdd3() + 1.1920928955078125e-7);
        jac.m_angular[0].w = virtMassFactor / diagonal;
        ((hk2AngJacobian*)((char*)F.ucc.p + 0x60))->m_angular[1].w = info.m_data[6] * in.m_frictionRhsFactor;
        hkp3dFrictionSchema* f3 = (hkp3dFrictionSchema*)F.u2c.p;
        jac.m_angular[0].w *= F.u28.f;
        hkReal radius = info.m_data[0];
        f3->m_frictionRhs = (hkReal*)F.u5c.p;
        f3->m_offDiag = F.u88.f;
        f3->m_maxFrictionForce = F.uc8.f;
        f3->m_radius = radius;
        setSchemaType(f3, 0x14);
        out.m_jacobianSchemas = (char*)(f3 + 1);
        return;
    }
    }
    out.m_jacobianSchemas = schema;
    return;
    }
    out.m_jacobianSchemas = schema;
}

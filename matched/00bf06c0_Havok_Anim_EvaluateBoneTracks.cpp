// STATUS: 10.6% hkSimpleContactConstraintDataBuildJacobian (Havok 4.5): natural source, no filler, 46 insndiff rows left (was 66); the byte score is low because the frame is 0x134 instead of 0x124. Left: x87 operand orders that follow the symbol numbers, order of the three exit copies
// COMPILER: RTM
// FLAGS: /O2 /Gy /GS-
// NAME: hkSimpleContactConstraintDataBuildJacobian
// DOES: Builds the solver jacobians of a contact constraint: one row per contact point (points are joined in pairs), then 2D friction, and 3D friction with a turning part when there is more than one point.
#include <math.h>
typedef float hkReal;
namespace hkMath {
    __forceinline hkReal sqrt(hkReal r) { return sqrtf(r); }
    __forceinline hkReal sqrtInverse(hkReal r) { return 1.0f / sqrtf(r); }
    __forceinline hkReal fabs(hkReal r) { return fabsf(r); }
    __forceinline hkReal min2(const hkReal& a, const hkReal& b) { return a < b ? a : b; }
}
struct hkMatrix3;
struct hkSimdReal {
    hkReal m_real;
    __forceinline hkSimdReal() {}
    __forceinline hkSimdReal(hkReal r) : m_real(r) {}
    __forceinline operator hkReal() const { return m_real; }
};
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkVector4() {}
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void operator=(const hkVector4& a) { x = a.x; y = a.y; z = a.z; w = a.w; }
    __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
    __forceinline void setZero4() { x = y = z = w = 0.0f; }
    __forceinline void add4(const hkVector4& a) { x += a.x; y += a.y; z += a.z; w += a.w; }
    __forceinline void add3clobberW(const hkVector4& a) { (*this)(0) += a(0); (*this)(1) += a(1); (*this)(2) += a(2); }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    __forceinline void setNeg4(const hkVector4& a) { x = -a.x; y = -a.y; z = -a.z; w = -a.w; }
    __forceinline void mul4(hkReal s) { const hkReal r = s; (*this)(0) *= r; (*this)(1) *= r; (*this)(2) *= r; (*this)(3) *= r; }
    __forceinline void mul4(const hkVector4& a) { (*this)(0) *= a.x; (*this)(1) *= a.y; (*this)(2) *= a.z; (*this)(3) *= a.w; }
    __forceinline void setMul4(const hkSimdReal& s, const hkVector4& a) { const hkReal r = s; x = r * a.x; y = r * a.y; z = r * a.z; w = r * a.w; }
    __forceinline void setMul4(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w; }
    __forceinline void setCross(const hkVector4& a, const hkVector4& b) {
        const hkReal nx = a(1) * b(2) - a.z * b.y;
        const hkReal ny = a(2) * b(0) - a.x * b.z;
        const hkReal nz = a(0) * b(1) - a.y * b.x;
        set(nx, ny, nz, 0.0f);
    }
    __forceinline const hkReal& getSimdAt(int i) const { return (&x)[i]; }
    __forceinline hkReal horizontalAdd3() const { return z + (x + y); }
    __forceinline hkReal horizontalAdd4() const { return x + y + z + w; }
    __forceinline hkReal lengthSquared3() const { return (*this)(0) * (*this)(0) + (*this)(1) * (*this)(1) + (*this)(2) * (*this)(2); }
    __forceinline hkReal length3() const { return hkMath::sqrt(lengthSquared3()); }
    __forceinline hkReal lengthInverse3() const { const hkReal l2 = lengthSquared3(); if (l2 != 0.0f) return hkMath::sqrtInverse(l2); return 0.0f; }
    __forceinline void normalize3() { mul4(lengthInverse3()); }
    __forceinline void setRotatedDir(const hkMatrix3& r, const hkVector4& v);
    __forceinline void setAbs3(const hkVector4& a) { x = hkMath::fabs(a.x); y = hkMath::fabs(a.y); z = hkMath::fabs(a.z); }
    __forceinline int getMajorAxis3() const { return x < y ? (x < z ? 0 : 2) : (y < z ? 1 : 2); }
};
struct hkMatrix3 { hkVector4 c0, c1, c2; };
__forceinline void hkVector4::setRotatedDir(const hkMatrix3& r, const hkVector4& v) {
    hkReal vx = v.x;
    hkReal vy = v.y;
    hkReal vz = v.z;
    x = r.c0.x * vx + r.c1.x * vy + r.c2.x * vz;
    y = r.c0.y * vx + r.c1.y * vy + r.c2.y * vz;
    z = r.c0.z * vx + r.c1.z * vy + r.c2.z * vz;
    w = 0.0f;
}
struct hkTransformTable { hkVector4 m_col[4]; };
extern const hkTransformTable g_hkIdentityTransform;   // 0x01164200
struct hkpVelocityAccumulator {
    unsigned char m_type;
    bool m_matrixIsIdentity;            // +1: core space equals world space
    char pad[0x2e];
    hkVector4 m_invMasses;              // +0x30
    hkVector4 m_com;                    // +0x40
    hkMatrix3 m_coreFromWorld;          // +0x50
};
struct hkContactPoint { hkVector4 m_position; hkVector4 m_separatingNormal; };
struct hkpContactPointProperties {      // 0x14
    hkReal m_impulseApplied;
    hkReal m_internalSolverData;
    unsigned int m_userData;
    unsigned short m_friction;          // 8.8 fixed point
    unsigned char m_restitution;
    unsigned char m_flags;
    hkReal m_internalDataA;
};
struct hkpSimpleContactConstraintDataInfo { unsigned short m_flags; unsigned short m_index; hkReal m_data[7]; };
struct hkpSimpleContactConstraintAtom {
    unsigned short m_type, m_sizeOfAllAtoms, m_numContactPoints, m_numReservedContactPoints;
    unsigned char pad[8];
    hkpSimpleContactConstraintDataInfo m_info;   // +0x10
    __forceinline hkContactPoint* getContactPoints() const { return (hkContactPoint*)(this + 1); }
    __forceinline hkpContactPointProperties* getContactPointPropertiesStream() const { return (hkpContactPointProperties*)(getContactPoints() + m_numReservedContactPoints); }
};
struct hkpConstraintQueryIn {
    hkReal m_substepDeltaTime, m_microStepDeltaTime, m_substepInvDeltaTime;
    hkReal m_frameDeltaTime;            // +0xc
    hkReal m_frameInvDeltaTime, m_invNumSteps;
    hkReal m_maxFrictionFactor;         // +0x18
    hkReal m_rhsFactor;                 // +0x1c
    hkReal m_virtMassFactor;            // +0x20
    hkReal m_frictionRhsFactor;         // +0x24
    int pad28[2];
    const hkpVelocityAccumulator* m_bodyA;  // +0x30
    const hkpVelocityAccumulator* m_bodyB;
    int pad38[6];
    unsigned int m_accumulatorAIndex;   // +0x50
    unsigned int m_accumulatorBIndex;
};
struct hkpConstraintQueryOut { char* m_jacobianSchemas; };
template <class T> struct hkPadSpu { T m_val; __forceinline hkPadSpu(const T& t) : m_val(t) {} __forceinline operator T() const { return m_val; } };
struct hkBool { char m_bool; };
extern hkReal HK_CONTACT_LINEAR_ERROR_RECOVERY_VELOCITY;
extern hkReal HK_CONTACT_EXPONENTIAL_ERROR_RECOVERY_VELOCITY;
struct hkpJacobianSchema {
    hkReal m_typeAndLinear;
    __forceinline void setType(int type) { m_typeAndLinear = hkReal(m_typeAndLinear + 1.1920928955078125e-7); *(unsigned char*)this = (unsigned char)type; }
};
__forceinline void rotateDir(hkVector4& o, const hkpVelocityAccumulator& b, const hkVector4& v) {
    if (b.m_matrixIsIdentity) o.set(v.x, v.y, v.z, 0.0f);
    else o.setRotatedDir(b.m_coreFromWorld, v);
}
struct hkpJacobianHeaderSchema {
    unsigned char m_type, m_size;
    unsigned short pad, m_accA, m_accB;
    void* m_props;
    int pad2;
    __forceinline void init(hkPadSpu<unsigned int> a, hkPadSpu<unsigned int> b, void* props, int size) { m_accA = (unsigned short)a; m_accB = (unsigned short)b; ((hkpJacobianSchema*)this)->setType(1); m_props = props; m_size = (unsigned char)size; }
};
struct hk1Lin2AngJacobian {
    hkVector4 m_linear0;
    hkVector4 m_angular[2];
    __forceinline void setLinear(const hkVector4& dir, const hkVector4& pos, const hkpVelocityAccumulator& a, const hkpVelocityAccumulator& b) {
        m_linear0 = dir;
        hkVector4 rA; rA.setSub4(pos, a.m_com);
        hkVector4 rB; rB.setSub4(pos, b.m_com);
        hkVector4 cA; cA.setCross(rA, dir);
        rotateDir(m_angular[0], a, cA);
        hkVector4 cB; cB.setCross(dir, rB);
        rotateDir(m_angular[1], b, cB);
    }
    __forceinline hkReal getDiag(const hkpVelocityAccumulator& a, const hkpVelocityAccumulator& b) const {
        hkVector4 t0; t0.setMul4(m_angular[0], m_angular[0]);
        hkVector4 t1; t1.setMul4(m_angular[1], m_angular[1]);
        t0.mul4(a.m_invMasses);
        t1.mul4(b.m_invMasses);
        t0.add4(t1);
        t0.w = b.m_invMasses.w + a.m_invMasses.w;
        return t0.horizontalAdd4();
    }
    __forceinline hkReal getNonDiag(const hkpVelocityAccumulator& mA, const hkpVelocityAccumulator& mB, const hk1Lin2AngJacobian& o) const {
        hkVector4 lin; lin.setMul4(m_linear0, o.m_linear0);
        hkVector4 a0; a0.setMul4(m_angular[0], o.m_angular[0]);
        hkVector4 a1; a1.setMul4(m_angular[1], o.m_angular[1]);
        const hkSimdReal& massA = mA.m_invMasses.getSimdAt(3);
        const hkSimdReal& massB = mB.m_invMasses.getSimdAt(3);
        hkVector4 linA; linA.setMul4(massA, lin);
        hkVector4 linB; linB.setMul4(massB, lin);
        a0.mul4(mA.m_invMasses);
        a1.mul4(mB.m_invMasses);
        linA.add4(linB);
        a0.add4(a1);
        linA.add4(a0);
        return linA.horizontalAdd3();
    }
};
struct hk2AngJacobian {
    hkVector4 m_angular[2];
    __forceinline void setAngulars(const hkVector4& dir, const hkpVelocityAccumulator& a, const hkpVelocityAccumulator& b) {
        if (a.m_matrixIsIdentity) m_angular[0] = dir;
        else m_angular[0].setRotatedDir(a.m_coreFromWorld, dir);
        if (b.m_matrixIsIdentity) m_angular[1].setNeg4(dir);
        else { hkVector4 neg; neg.setNeg4(dir); m_angular[1].setRotatedDir(b.m_coreFromWorld, neg); }
    }
    __forceinline hkReal getDiag(const hkpVelocityAccumulator& a, const hkpVelocityAccumulator& b) const {
        hkVector4 t0; t0.setMul4(m_angular[0], m_angular[0]);
        hkVector4 t1; t1.setMul4(m_angular[1], m_angular[1]);
        t0.mul4(a.m_invMasses);
        t1.mul4(b.m_invMasses);
        t0.add4(t1);
        return t0.horizontalAdd3();
    }
};
struct hkpJacobianPairContactSchema { hk1Lin2AngJacobian m_jac[2]; hkReal m_offDiag; hkReal pad[3]; };
struct hkp2dFrictionSchema { hk1Lin2AngJacobian m_jac[2]; hkReal m_offDiag; hkReal m_maxFrictionForce; hkReal* m_frictionRhs; hkReal pad; };
struct hkp3dFrictionSchema { hk1Lin2AngJacobian m_jac[2]; hk2AngJacobian m_angular; hkReal m_offDiag; hkReal m_maxFrictionForce; hkReal m_radius; hkReal* m_frictionRhs; };
__forceinline void buildLinear(hk1Lin2AngJacobian* jac, const hkVector4& dir, const hkVector4& pos, const hkpVelocityAccumulator& a, const hkpVelocityAccumulator& b, const hkpConstraintQueryIn& in) {
    const hkReal virtMass = in.m_virtMassFactor;
    jac->setLinear(dir, pos, a, b);
    const hkReal diag = hkReal(jac->getDiag(a, b) + 1.1920928955078125e-7);
    jac->m_angular[1].w = diag;
    jac->m_angular[0].w = virtMass / diag;
}
__forceinline hkReal invert2x2Of(const hkpVelocityAccumulator& mA, const hkpVelocityAccumulator& mB, hk1Lin2AngJacobian* jac, hkReal num, hkReal scale) {
    hkReal nd = jac[1].getNonDiag(mA, mB, jac[0]);
    hkReal d0 = jac[0].m_angular[1].w;
    hkReal d1 = jac[1].m_angular[1].w;
    nd = nd * scale;
    hkReal inv = num / (d0 * d1 - nd * nd);
    jac[0].m_angular[1].w = inv * d1;
    jac[1].m_angular[1].w = d0 * inv;
    return -nd * inv;
}
// FUNCTION: 00bf06c0
extern "C" void __cdecl hkSimpleContactConstraintDataBuildJacobian(hkpSimpleContactConstraintAtom* atom, const hkpConstraintQueryIn& in, hkBool writeHeaderSchema, hkpConstraintQueryOut& out)
{
    const int numContacts = atom->m_numContactPoints;
    hkVector4 centerPos;
    centerPos.setZero4();
    hkVector4 centerNormal;
    centerNormal.setZero4();
    hkReal sumImpulse = 0.0f;
    hkpContactPointProperties* props = atom->getContactPointPropertiesStream();
    const hkReal invNumPoints = 1.0f / numContacts;
    char* schema = out.m_jacobianSchemas;
    const hkpVelocityAccumulator& a = *in.m_bodyA;
    const hkpVelocityAccumulator& b = *in.m_bodyB;
    if (writeHeaderSchema.m_bool) {
        ((hkpJacobianHeaderSchema*)schema)->init(in.m_accumulatorAIndex, in.m_accumulatorBIndex, props, 0x14);
        schema += sizeof(hkpJacobianHeaderSchema);
    }
    int sumFriction = 0;
    int prevType = 0;
    const hkContactPoint* cps = atom->getContactPoints();
    const hkContactPoint* pcp = cps;
    hkpContactPointProperties* pp = props;
    for (int i = 1; i <= numContacts; i++) {
        const hkContactPoint& cp = *pcp;
        hkpContactPointProperties& prop = *pp;
        const int type = 1 - int(((unsigned int)-(i & 7)) >> 31);
        const int isPair = (prop.m_flags >> 1) & 1;
        hk1Lin2AngJacobian* __restrict jac = (hk1Lin2AngJacobian*)schema;
        buildLinear(jac, cp.m_separatingNormal, cp.m_position, a, b, in);
        sumFriction += prop.m_friction;
        sumImpulse += prop.m_impulseApplied;
        {
            hkReal dA = prop.m_internalDataA;
            hkReal dist = cp.m_separatingNormal.w - dA;
            const hkReal vel = -prop.m_internalSolverData - dist;
            const hkReal maxV = in.m_frameDeltaTime * HK_CONTACT_LINEAR_ERROR_RECOVERY_VELOCITY;
            const hkReal m = hkMath::min2(-HK_CONTACT_EXPONENTIAL_ERROR_RECOVERY_VELOCITY * dA, maxV);
            dA = dA + m;
            dist = dist - m;
            if (vel > maxV + 2.0f * m) { dA = dA - vel; dist = dist + vel; }
            prop.m_internalDataA = hkMath::min2(dA, -1.1920928955078125e-7f);
            jac->m_linear0.w = -dist * in.m_rhsFactor;
        }
        centerPos.add3clobberW(cp.m_position);
        centerNormal.add4(cp.m_separatingNormal);
        if (!isPair) {
            ((hkpJacobianSchema*)jac)->setType(0xf + type);
            schema += sizeof(hk1Lin2AngJacobian);
        } else {
            hk1Lin2AngJacobian* prev = jac - 1;
            ((hkpJacobianPairContactSchema*)prev)->m_offDiag = invert2x2Of(a, b, prev, in.m_virtMassFactor, 0.99f);
            ((hkpJacobianSchema*)prev)->setType(prevType + type + 0x11);
            schema += sizeof(hkpJacobianPairContactSchema) - sizeof(hk1Lin2AngJacobian);
        }
        pcp++;
        pp++;
        prevType = type;
    }

    const hkReal friction = sumFriction * (1.0f / 256.0f);
    sumImpulse = friction * sumImpulse * invNumPoints;
    if (!(sumImpulse > 0.0f)) goto done;
    {
        const hkReal len2 = centerNormal.lengthSquared3();
        const hkReal inv2 = invNumPoints * invNumPoints;
        if (len2 * inv2 > 0.9998999834060669) {
            centerNormal = atom->getContactPoints()[0].m_separatingNormal;
        } else if (len2 > 0.10000000149011612) {
            centerNormal.normalize3();
        } else {
            centerNormal = atom->getContactPoints()[0].m_separatingNormal;
            if (centerNormal.lengthSquared3() < 0.8999999761581421) {
                sumImpulse = 0.0f;
                centerNormal.x = 0.0f; centerNormal.z = 0.0f; centerNormal.w = 0.0f; centerNormal.y = 1.0f;
            }
        }
        hkpSimpleContactConstraintDataInfo& info = atom->m_info;
        hkVector4 perp;
        {
            const hkVector4& col = g_hkIdentityTransform.m_col[info.m_index];
            hkVector4 axis;
            axis.x = col.x;
            axis.y = col.y;
            axis.z = col.z;
            perp.setCross(axis, centerNormal);
        }
        if (!(perp.lengthSquared3() > 0.10000000149011612)) {
            hkVector4 abs; abs.setAbs3(centerNormal);
            info.m_index = (unsigned short)abs.getMajorAxis3();
            info.m_data[2] = 0.0f;
            info.m_data[4] = 0.0f;
            {
                const hkVector4& col = g_hkIdentityTransform.m_col[info.m_index];
                hkVector4 axis;
                axis.x = col.x;
                axis.y = col.y;
                axis.z = col.z;
                perp.setCross(axis, centerNormal);
            }
        }
        perp.normalize3();
        hkVector4 perp2; perp2.setCross(centerNormal, perp);
        centerPos.x *= invNumPoints; centerPos.y *= invNumPoints; centerPos.z *= invNumPoints;
        hkp2dFrictionSchema* fs = (hkp2dFrictionSchema*)schema;
        buildLinear(&fs->m_jac[0], perp2, centerPos, a, b, in);
        fs->m_jac[0].m_linear0.w = info.m_data[2] * in.m_frictionRhsFactor;
        buildLinear(&fs->m_jac[1], perp, centerPos, a, b, in);
        hkp3dFrictionSchema* f3 = (hkp3dFrictionSchema*)schema;
        fs->m_jac[1].m_linear0.w = info.m_data[4] * in.m_frictionRhsFactor;
        const hkReal offDiag = invert2x2Of(a, b, fs->m_jac, in.m_virtMassFactor, 1.0f);
        const hkReal maxForce = in.m_maxFrictionFactor * sumImpulse;
        hkReal* rhs = &info.m_data[1];
        hk2AngJacobian* ang = &((hkp3dFrictionSchema*)fs)->m_angular;
        fs->m_frictionRhs = rhs;
        fs->m_offDiag = offDiag;
        fs->m_maxFrictionForce = maxForce;
        ((hkpJacobianSchema*)fs)->setType(0x13);
        schema += sizeof(hkp2dFrictionSchema);
        if (numContacts > 1) {
            while (info.m_flags & 4) {
                info.m_data[0] = 0.0f;
                const hkContactPoint* cp = cps;
                int i = numContacts - 1;
                if (i >= 0) {
                    do {
                        const hkVector4& pos = cp->m_position;
                        hkVector4 d;
                        d.setSub4(pos, centerPos);
                        const hkReal r = d.length3();
                        info.m_data[0] += r;
                        cp++;
                    } while (--i >= 0);
                }
                info.m_data[0] = invNumPoints * info.m_data[0];
                if (info.m_data[0] < 1e-6f) goto done;
                info.m_flags &= ~4;
            }
            {
                const hkReal invRadius = 1.0f / info.m_data[0];
                const hkReal virtMass = in.m_virtMassFactor;
                ang->setAngulars(centerNormal, a, b);
                const hkReal diag = hkReal(ang->getDiag(a, b) + 1.1920928955078125e-7);
                ang->m_angular[0].w = virtMass / diag;
                ((hkp3dFrictionSchema*)fs)->m_angular.m_angular[1].w = info.m_data[6] * in.m_frictionRhsFactor;
                ang->m_angular[0].w *= invRadius;
                const hkReal radius = info.m_data[0];
                f3->m_frictionRhs = rhs;
                f3->m_offDiag = offDiag;
                f3->m_maxFrictionForce = maxForce;
                f3->m_radius = radius;
                ((hkpJacobianSchema*)f3)->setType(0x14);
                schema = (char*)(f3 + 1);
            }
        }
    }
done:
    out.m_jacobianSchemas = schema;
}

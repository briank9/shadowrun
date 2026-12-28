// STATUS: MATCH hkSimpleContactConstraintDataBuildJacobian (Havok 4.5): natural source, no filler (6265 bytes)
// COMPILER: RTM
// FLAGS: /O2 /Gy /GS-
// NAME: hkSimpleContactConstraintDataBuildJacobian
// DOES: [Physics] Builds the solver jacobians of a contact constraint: one row per contact point (points are joined in pairs), then 2D friction, and 3D friction with a turning part when there is more than one point.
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
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void operator=(const hkVector4& a) { (*this)(0) = a(0); (*this)(1) = a(1); (*this)(2) = a(2); (*this)(3) = a(3); }
    __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
    __forceinline void setXYZ(const hkVector4& v) { x = v.x; y = v.y; z = v.z; }
    __forceinline void setZero4() { x = y = z = w = 0.0f; }
    __forceinline void add4(const hkVector4& a) { x += a.x; y += a.y; z += a.z; w += a.w; }
    __forceinline void add3clobberW(const hkVector4& a) { (*this)(0) += a(0); (*this)(1) += a(1); (*this)(2) += a(2); }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    __forceinline void setNeg4(const hkVector4& a) { hkReal* p = &x; const hkReal* q = &a.x; p[0] = -q[0]; p[1] = -q[1]; p[2] = -q[2]; p[3] = -q[3]; }
    __forceinline void mul4(const hkSimdReal& s) { (*this)(0) *= s; (*this)(1) *= s; (*this)(2) *= s; w *= s; }
    __forceinline void mul4(const hkVector4& a) { x *= a(0); y *= a(1); z *= a(2); w *= a(3); }
    __forceinline void setMul4(const hkReal& s, const hkVector4& a) { const hkReal r = s; x = r * a.x; y = r * a.y; z = r * a.z; w = r * a.w; }
    __forceinline void setMul4(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w; }
    __forceinline void setCross(const hkVector4& a, const hkVector4& b) {
        const hkReal nx = a.y * b.z - a(2) * b(1);
        const hkReal ny = a.z * b(0) - a(0) * b.z;
        const hkReal nz = a(0) * b(1) - a(1) * b(0);
        x = nx; y = ny; z = nz; w = 0.0f;
    }
    __forceinline hkSimdReal getSimdAt(int i) const { return (&x)[i]; }
    __forceinline hkReal horizontalAdd3() const { return x + y + z; }
    __forceinline hkReal horizontalAdd4() const { return (*this)(0) + (*this)(1) + (*this)(2) + (*this)(3); }
    __forceinline hkReal lengthSquared3() const { return (*this)(0) * (*this)(0) + (*this)(1) * (*this)(1) + (*this)(2) * (*this)(2); }
    __forceinline hkReal dot3(const hkVector4& a) const { return (*this)(0) * a(0) + (*this)(1) * a(1) + (*this)(2) * a(2); }
    __forceinline hkReal length3() const { const hkReal b = y; return hkMath::sqrt((x * x) + (b * b) + (z * z)); }
    __forceinline hkReal lengthInverse3() const { hkReal l2 = lengthSquared3(); return l2 ? hkMath::sqrtInverse(l2) : 0; }
    __forceinline void normalize3() { mul4(lengthInverse3()); }
    __forceinline void setRotatedDir(const hkMatrix3& r, const hkVector4& v);
    __forceinline void setAbs3(const hkVector4& a) { x = hkMath::fabs(a.x); y = hkMath::fabs(a.y); z = hkMath::fabs(a.z); }
    __forceinline int getMajorAxis3() const { return x < y ? (x < z ? 0 : 2) : (y < z ? 1 : 2); }
};
struct hkMatrix3 {
    hkVector4 c0, c1, c2;
    __forceinline const hkVector4& getColumn(int i) const { return (&c0)[i]; }
    __forceinline const hkReal& operator()(int r, int c) const { return (&getColumn(0))[c](r); }
};
__forceinline void hkVector4::setRotatedDir(const hkMatrix3& r, const hkVector4& v) {
    hkReal v0 = v.x;
    hkReal v1 = v.y;
    x = r(0, 0) * v0 + r(0, 1) * v1 + r(0, 2) * v.z;
    y = r(1, 0) * v0 + r(1, 1) * v1 + r(1, 2) * v.z;
    z = r(2, 0) * v0 + r(2, 1) * v1 + r(2, 2) * v.z;
    w = 0;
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
    const bool isIdentity = b.m_matrixIsIdentity;
    if (isIdentity) o.set(v.x, v.y, v.z, 0.0f);
    else { const hkMatrix3& m = b.m_coreFromWorld; o.setRotatedDir(m, v); }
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
        hkVector4& angA = m_angular[0];
        rotateDir(angA, a, cA);
        hkVector4 cB; cB.setCross(dir, rB);
        rotateDir(m_angular[1], b, cB);
    }
    __forceinline hkReal getDiag(const hkpVelocityAccumulator& a, const hkpVelocityAccumulator& b) const {
        const hkVector4& imA = a.m_invMasses;
        hkVector4 t0; t0.setMul4(m_angular[0], m_angular[0]);
        hkVector4 t1; t1.setMul4(m_angular[1], m_angular[1]);
        const hkVector4& imB = b.m_invMasses;
        t0.mul4(imA);
        t1.mul4(imB);
        t0.add4(t1);
        t0.w = imA.w + imB.w;
        return t0.horizontalAdd4();
    }
    static __forceinline hkReal sumMasses(const hkVector4& lin, hkVector4& a0, hkVector4& a1, const hkVector4& invA, const hkVector4& invB) {
        const hkReal& massA = invA.getSimdAt(3);
        const hkReal& massB = invB.getSimdAt(3);
        hkVector4 linA; linA.setMul4(massA, lin);
        hkVector4 linB; linB.setMul4(massB, lin);
        a0.mul4(invA);
        a1.mul4(invB);
        linA.add4(linB);
        a0.add4(a1);
        a0.add4(linA);
        return a0.horizontalAdd3();
    }
    __forceinline hkReal getNonDiag(const hkpVelocityAccumulator& mA, const hkpVelocityAccumulator& mB, const hk1Lin2AngJacobian& o) const {
        hkVector4 lin; lin.setMul4(m_linear0, o.m_linear0);
        hkVector4 a0; a0.setMul4(m_angular[0], o.m_angular[0]);
        hkVector4 a1; a1.setMul4(m_angular[1], o.m_angular[1]);
        return sumMasses(lin, a0, a1, mA.m_invMasses, mB.m_invMasses);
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
        const hkVector4& invMassA = a.m_invMasses;
        t0.mul4(invMassA);
        const hkVector4& invMassB = b.m_invMasses;
        t1.mul4(invMassB);
        t0.add4(t1);
        const hkReal diag = t0.horizontalAdd3();
        return diag;
    }
};
struct hkpJacobianPairContactSchema { hk1Lin2AngJacobian m_jac[2]; hkReal m_offDiag; hkReal pad[3]; };
struct hkp2dFrictionSchema { hk1Lin2AngJacobian m_jac[2]; hkReal m_offDiag; hkReal m_maxFrictionForce; hkReal* m_frictionRhs; hkReal pad; };
struct hkp3dFrictionSchema { hk1Lin2AngJacobian m_jac[2]; hk2AngJacobian m_angular; hkReal m_offDiag; hkReal m_maxFrictionForce; hkReal m_radius; hkReal* m_frictionRhs; };
__forceinline void buildLinear(hk1Lin2AngJacobian* jac, const hkVector4& dir, const hkVector4& pos, const hkpVelocityAccumulator& a, const hkpVelocityAccumulator& b, const hkpConstraintQueryIn& in) {
    const hkReal virtMass = in.m_virtMassFactor;
    jac->setLinear(dir, pos, a, b);
    const double eps = 1.1920928955078125e-7;
    const hkReal diag = hkReal(jac->getDiag(a, b) + eps);
    jac->m_angular[1].w = diag;
    const hkReal effMass = virtMass / diag;
    jac->m_angular[0].w = effMass;
}
__forceinline hkReal invert2x2Of(const hkpVelocityAccumulator& mA, const hkpVelocityAccumulator& mB, hk1Lin2AngJacobian* jac, hkReal num, hkReal scale) {
    hkReal nd = jac[1].getNonDiag(mA, mB, jac[0]);
    hkReal d0 = jac[0].m_angular[1].w;
    hkReal d1 = jac[1].m_angular[1].w;
    nd = nd * scale;
    hkReal inv = num / (d1 * d0 - nd * nd);
    jac[0].m_angular[1].w = inv * d1;
    jac[1].m_angular[1].w = d0 * inv;
    return -nd * inv;
}
// Same inverse for two joined contact points: the coupling is reduced a little so that the 2x2 matrix stays invertible.
__forceinline hkReal invertPair(const hkpVelocityAccumulator& mA, const hkpVelocityAccumulator& mB, hk1Lin2AngJacobian* jac, hkReal num) {
    const hkReal scale = 0.99f;
    hkReal nd = jac[1].getNonDiag(mA, mB, jac[0]);
    hkReal d0 = jac[0].m_angular[1].w;
    hkReal d1 = jac[1].m_angular[1].w;
    nd = nd * scale;
    num = num / (d1 * d0 - nd * nd);
    jac[0].m_angular[1].w = num * d1;
    jac[1].m_angular[1].w = d0 * num;
    return -nd * num;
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
        hkpJacobianHeaderSchema* header = (hkpJacobianHeaderSchema*)schema;
        header->init(in.m_accumulatorAIndex, in.m_accumulatorBIndex, props, 0x14);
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
        const int flags = prop.m_flags;
        const int isPair = (flags >> 1) & 1;
        hk1Lin2AngJacobian* __restrict jac = (hk1Lin2AngJacobian*)schema;
        buildLinear(jac, cp.m_separatingNormal, cp.m_position, a, b, in);
        sumFriction += prop.m_friction;
        const hkReal impulseApplied = prop.m_impulseApplied;
        sumImpulse += impulseApplied;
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
            const hkReal rhsFactor = in.m_rhsFactor;
            jac->m_linear0.w = -dist * rhsFactor;
        }
        centerPos.add3clobberW(cp.m_position);
        centerNormal.add4(cp.m_separatingNormal);
        if (!isPair) {
            ((hkpJacobianSchema*)jac)->setType(0xf + type);
            schema += sizeof(hk1Lin2AngJacobian);
        } else {
            hkpJacobianPairContactSchema* pair = (hkpJacobianPairContactSchema*)(schema - sizeof(hk1Lin2AngJacobian));
            hk1Lin2AngJacobian* pairJac = pair->m_jac;
            const hkReal pairOffDiag = invertPair(a, b, pairJac, in.m_virtMassFactor);
            pair->m_offDiag = pairOffDiag;
            const int pairType = prevType + type + 0x11;
            ((hkpJacobianSchema*)pair)->setType(pairType);
            schema = (char*)(pair + 1);
        }
        pcp++;
        pp++;
        prevType = type;
    }

    const hkReal friction = sumFriction * (1.0f / 256.0f);
    hkReal impulse = friction * sumImpulse * invNumPoints;
    if (impulse > 0.0f) {
        const hkReal len2 = centerNormal.lengthSquared3();
        const hkReal inv2 = invNumPoints * invNumPoints;
        if (len2 * inv2 > 0.9998999834060669) {
            const hkVector4& firstNormal = atom->getContactPoints()->m_separatingNormal;
            centerNormal = firstNormal;
        } else if (len2 > 0.10000000149011612) {
            centerNormal.normalize3();
        } else {
            centerNormal = atom->getContactPoints()[0].m_separatingNormal;
            const hkReal firstLen2 = centerNormal.lengthSquared3();
            if (firstLen2 < 0.8999999761581421) {
                impulse = 0.0f;
                centerNormal.w = 0.0f; centerNormal(2) = 0.0f; centerNormal.x = 0.0f; centerNormal(1) = 1.0f;
            }
        }
        hkpSimpleContactConstraintDataInfo* pinfo = &atom->m_info;
        hkpSimpleContactConstraintDataInfo& info = *pinfo;
        hkVector4 perp;
        hkVector4 perp2;
        {
            const hkVector4& col = g_hkIdentityTransform.m_col[info.m_index];
            perp2.setXYZ(col);
            perp.setCross(perp2, centerNormal);
        }
        const hkReal perpLen2 = perp.lengthSquared3();
        if (!(perpLen2 > 0.10000000149011612)) {
            hkVector4 abs; abs.setAbs3(centerNormal);
            info.m_index = (unsigned short)abs.getMajorAxis3();
            info.m_data[2] = 0.0f;
            info.m_data[4] = 0.0f;
            {
                const hkVector4& col = g_hkIdentityTransform.m_col[info.m_index];
                perp2.setXYZ(col);
                perp.setCross(perp2, centerNormal);
            }
        }
        { const hkReal s = perp.lengthInverse3(); perp.mul4(s); }
        perp2.setCross(centerNormal, perp);
        centerPos.mul4(invNumPoints);
        hkp2dFrictionSchema* fs = (hkp2dFrictionSchema*)schema;
        buildLinear(&fs->m_jac[0], perp2, centerPos, a, b, in);
        const hkReal frictionRhs = in.m_frictionRhsFactor;
        fs->m_jac[0].m_linear0.w = info.m_data[2] * frictionRhs;
        buildLinear(&fs->m_jac[1], perp, centerPos, a, b, in);
        hkp3dFrictionSchema* f3 = (hkp3dFrictionSchema*)schema;
        fs->m_jac[1].m_linear0.w = info.m_data[4] * in.m_frictionRhsFactor;
        const hkReal vmf = in.m_virtMassFactor; const hkReal offDiag = invert2x2Of(a, b, fs->m_jac, vmf, 1.0f);
        hkReal* rhs = &info.m_data[1];
        const hkReal maxFriction = in.m_maxFrictionFactor;
        const hkReal maxForce = maxFriction * impulse;
        hk2AngJacobian* ang = &((hkp3dFrictionSchema*)fs)->m_angular;
        fs->m_frictionRhs = rhs;
        fs->m_offDiag = offDiag;
        fs->m_maxFrictionForce = maxForce;
        hkpJacobianSchema* js = (hkpJacobianSchema*)fs;
        js->setType(0x13);
        schema += sizeof(hkp2dFrictionSchema);
        if (numContacts > 1) {
            for (;;) {
                if (!(info.m_flags & 4)) {
                const hkReal invRadius = 1.0f / info.m_data[0];
                const hkReal virtMass = in.m_virtMassFactor;
                ang->setAngulars(centerNormal, a, b);
                hkReal diag = ang->getDiag(a, b);
                diag = hkReal(diag + 1.1920928955078125e-7);
                ang->m_angular[0].w = virtMass / diag;
                const hkReal angularRhs = info.m_data[6] * in.m_frictionRhsFactor;
                ((hkp3dFrictionSchema*)fs)->m_angular.m_angular[1].w = angularRhs;
                ang->m_angular[0].w *= invRadius;
                const hkReal radius = info.m_data[0];
                f3->m_offDiag = offDiag;
                f3->m_maxFrictionForce = maxForce;
                f3->m_radius = radius;
                f3->m_frictionRhs = rhs;
                ((hkpJacobianSchema*)f3)->setType(0x14);
                schema = (char*)(f3 + 1);
                    break;
                }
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
                if (info.m_data[0] < 1e-6f) break;
                info.m_flags &= ~4;
            }
        }
    }
    out.m_jacobianSchemas = schema;
}
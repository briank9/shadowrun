// STATUS: MATCH
// DOES: [Physics] Advances the velocities of a list of solver bodies by one step: adds gravity, damps or stops slow bodies, and resets broken velocities.
// NOTE: one body of the Havok constraint solver (hkpVelocityAccumulator list, hkpSolverInfo), written from the 5.1 headers.
// NOTE: no-code knobs, only in the keyframed copy of the helper (they fix x87 operand order): three self-assigns,
// NOTE: two unused refs, and one pointer join J_(&a)->y in add4J.
// FLAGS: /O2 /Gy
#include <math.h>
#pragma intrinsic(fabs)

typedef float hkReal;
typedef float hkSimdReal;
template<class T> __forceinline T J_(T x) { return x ? x : x; }

struct hkBool {
    char m_bool;
    __forceinline operator bool() const { return m_bool != 0; }
};

struct hkVector4Comparison {
    enum Mask { MASK_NONE = 0, MASK_W = 1, MASK_Z = 2, MASK_Y = 4, MASK_X = 8, MASK_XYZ = 14, MASK_XYZW = 15 };
    int m_mask;
    __forceinline void setAnd(hkVector4Comparison a, hkVector4Comparison b) { m_mask = a.m_mask & b.m_mask; }
    __forceinline int allAreSet(Mask m) const { return (m_mask & m) == m; }
};

__forceinline hkReal hkMath_fabs(hkReal r) { return hkReal(fabs(r)); }

struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    __forceinline void setAll(hkReal a) { x = a; y = a; z = a; w = a; }
    __forceinline void setZero4() { x = y = z = w = 0; }
    __forceinline void setAbs4(const hkVector4& v) {
        x = hkMath_fabs(v.x); y = hkMath_fabs(v.y); z = hkMath_fabs(v.z); w = hkMath_fabs(v.w);
    }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    __forceinline void setMul4(hkSimdReal r, const hkVector4& a) { x = r * a.x; y = r * a.y; z = r * a.z; w = r * a.w; }
    __forceinline void addMul4(hkSimdReal r, const hkVector4& a) { x += r * a.x; y += r * a.y; z += r * a.z; w += r * a.w; }
    __forceinline void mul4(hkSimdReal r) { x *= r; y *= r; z *= r; w *= r; }
    __forceinline void mul4(const hkVector4& a) { x *= a.x; y *= a.y; z *= a.z; w *= a.w; }
    __forceinline void add4(const hkVector4& a) { x += a.x; y += a.y; z += a.z; w += a.w; }
    __forceinline void add4J(const hkVector4& a) { x += a.x; y += J_(&a)->y; z += a.z; w += a.w; }
    __forceinline hkVector4Comparison compareLessThan4(const hkVector4& a) const {
        hkVector4Comparison ret;
        ret.m_mask = ((x < a.x) ? hkVector4Comparison::MASK_X : hkVector4Comparison::MASK_NONE) |
                     ((y < a.y) ? hkVector4Comparison::MASK_Y : hkVector4Comparison::MASK_NONE) |
                     ((z < a.z) ? hkVector4Comparison::MASK_Z : hkVector4Comparison::MASK_NONE) |
                     ((w < a.w) ? hkVector4Comparison::MASK_W : hkVector4Comparison::MASK_NONE);
        return ret;
    }
    __forceinline hkVector4Comparison compareEqual4(const hkVector4& a) const {
        hkVector4Comparison ret;
        ret.m_mask = ((x == a.x) ? hkVector4Comparison::MASK_X : hkVector4Comparison::MASK_NONE) |
                     ((y == a.y) ? hkVector4Comparison::MASK_Y : hkVector4Comparison::MASK_NONE) |
                     ((z == a.z) ? hkVector4Comparison::MASK_Z : hkVector4Comparison::MASK_NONE) |
                     ((w == a.w) ? hkVector4Comparison::MASK_W : hkVector4Comparison::MASK_NONE);
        return ret;
    }
    __forceinline hkVector4Comparison compareLessThanEqual4(const hkVector4& a) const {
        hkVector4Comparison ret;
        ret.m_mask = ((x <= a.x) ? hkVector4Comparison::MASK_X : hkVector4Comparison::MASK_NONE) |
                     ((y <= a.y) ? hkVector4Comparison::MASK_Y : hkVector4Comparison::MASK_NONE) |
                     ((z <= a.z) ? hkVector4Comparison::MASK_Z : hkVector4Comparison::MASK_NONE) |
                     ((w <= a.w) ? hkVector4Comparison::MASK_W : hkVector4Comparison::MASK_NONE);
        return ret;
    }
};

extern const hkVector4 g_zeroAcceleration; // 0x00feaf50
extern hkVector4 g_zeroVelocity;           // 0x01164200

struct hkpVelocityAccumulator {
    enum { HK_RIGID_BODY, HK_KEYFRAMED_RIGID_BODY, HK_END };
    unsigned char m_type;                 // +0x00
    hkBool m_matrixIsIdentity;            // +0x01
    unsigned int m_numFramesToDeactivate; // +0x04
    unsigned int m_deactivationClass;     // +0x08
    hkVector4 m_linearVel;                // +0x10
    hkVector4 m_angularVel;               // +0x20
    hkVector4 m_invMasses;                // +0x30
    hkVector4 m_sumLinearVel;             // +0x40
    hkVector4 m_sumAngularVel;            // +0x50
    hkVector4 m_scratch2;                 // +0x60
    hkVector4 m_scratch3;                 // +0x70
};

struct hkpSolverInfo {
    struct DeactivationInfo {
        hkReal m_linearVelocityThresholdInv;     // +0x00
        hkReal m_angularVelocityThresholdInv;    // +0x04
        hkReal m_slowObjectVelocityMultiplier;   // +0x08
        hkReal m_relativeSleepVelocityThreshold; // +0x0c
        unsigned short m_numFrames;              // +0x10
        unsigned short pad_12;
        hkReal pad_14[3];
    };
    hkReal m_one;                    // +0x00
    hkReal pad_04[11];
    hkReal m_integrateVelocityFactor; // +0x30
    hkReal pad_34[12];
    DeactivationInfo m_deactivationInfo[6]; // +0x64
};

__forceinline void integrateVelocities(const hkpSolverInfo& info, const hkVector4& acceleration, const hkBool& finished,
                                       const hkVector4& finalFactor, hkpVelocityAccumulator* mot)
{
    hkVector4 deltaLin; deltaLin.setSub4(mot->m_linearVel, mot->m_sumLinearVel);
    hkVector4 deltaAng; deltaAng.setSub4(mot->m_angularVel, mot->m_sumAngularVel);
    mot->m_sumLinearVel.addMul4(info.m_integrateVelocityFactor, deltaLin);
    mot->m_sumAngularVel.addMul4(info.m_integrateVelocityFactor, deltaAng);
    if (!finished) {
        deltaLin.add4(mot->m_sumLinearVel);
        deltaAng.add4(mot->m_sumAngularVel);
        deltaLin.add4(acceleration);
    } else {
        mot->m_sumLinearVel.mul4(finalFactor);
        mot->m_sumAngularVel.mul4(finalFactor);
    }
    mot->m_linearVel = deltaLin;
    mot->m_angularVel = deltaAng;
}

__forceinline void integrateVelocitiesKeyframed(const hkpSolverInfo& info, const hkVector4& acceleration, const hkBool& finished,
                                       const hkVector4& finalFactor, hkpVelocityAccumulator* mot)
{
    hkVector4 deltaLin; deltaLin.setSub4(mot->m_linearVel, mot->m_sumLinearVel);
    hkVector4 deltaAng; deltaAng.setSub4(mot->m_angularVel, mot->m_sumAngularVel);
    mot->m_sumLinearVel.addMul4(info.m_integrateVelocityFactor, deltaLin);
    deltaLin.x = deltaLin.x;
    mot->m_sumAngularVel.addMul4(info.m_integrateVelocityFactor, deltaAng);
    if (!finished) {
        deltaLin.z = deltaLin.z;
        deltaLin.add4(mot->m_sumLinearVel);
        deltaAng.add4(mot->m_sumAngularVel);
        const hkReal& unused1 = g_zeroAcceleration.x; (void)unused1;
        deltaLin.add4J(acceleration);
    } else {
        deltaAng.y = deltaAng.y;
        mot->m_sumLinearVel.mul4(finalFactor);
        mot->m_sumAngularVel.mul4(finalFactor);
    }
    const hkReal& unused2 = g_zeroAcceleration.x; (void)unused2;
    mot->m_linearVel = deltaLin;
    mot->m_angularVel = deltaAng;
}

// FUNCTION: 00c0af80
void Physics_IntegrateStateList(const hkpSolverInfo& info, const hkVector4& acceleration, hkBool finished,
                                const hkVector4& finalFactor, hkpVelocityAccumulator* mot, hkpVelocityAccumulator* end)
{
    if (!end) end = (hkpVelocityAccumulator*)-1;
    while (mot < end) {
        switch (mot->m_type) {
        case hkpVelocityAccumulator::HK_KEYFRAMED_RIGID_BODY:
            integrateVelocitiesKeyframed(info, g_zeroAcceleration, finished, finalFactor, mot);
            mot++;
            break;
        case hkpVelocityAccumulator::HK_RIGID_BODY:
            do {
                const hkpSolverInfo::DeactivationInfo& di = info.m_deactivationInfo[mot->m_deactivationClass];
                hkVector4 absLin; absLin.setAbs4(mot->m_linearVel);
                hkVector4 absAng; absAng.setAbs4(mot->m_angularVel);
                hkVector4 vel;
                vel.setMul4(di.m_linearVelocityThresholdInv, absLin);
                vel.addMul4(di.m_angularVelocityThresholdInv, absAng);
                hkVector4 threshold; threshold.setAll(info.m_one);
                {
                    hkVector4 big; big.setAll(1e6f);
                    hkVector4Comparison ok0 = absLin.compareLessThan4(big);
                    hkVector4Comparison ok1 = absAng.compareLessThan4(big);
                    hkVector4Comparison inRange; inRange.setAnd(ok0, ok1);
                    hkVector4Comparison ok2 = mot->m_linearVel.compareEqual4(mot->m_linearVel);
                    hkVector4Comparison ok3 = mot->m_angularVel.compareEqual4(mot->m_angularVel);
                    hkVector4Comparison notNan; notNan.setAnd(ok2, ok3);
                    ok0.setAnd(inRange, notNan);
                    if (!ok0.allAreSet(hkVector4Comparison::MASK_XYZ)) {
                        mot->m_linearVel = g_zeroVelocity;
                        mot->m_angularVel = g_zeroVelocity;
                    }
                }
                do {
                    if (vel.compareLessThanEqual4(threshold).allAreSet(hkVector4Comparison::MASK_XYZ)) {
                        threshold.setAll(di.m_relativeSleepVelocityThreshold);
                        if (vel.compareLessThanEqual4(threshold).allAreSet(hkVector4Comparison::MASK_XYZ)) {
                            if (mot->m_numFramesToDeactivate > 0) mot->m_numFramesToDeactivate--;
                            mot->m_angularVel.setZero4();
                            mot->m_linearVel.setZero4();
                            break;
                        }
                        mot->m_angularVel.mul4(di.m_slowObjectVelocityMultiplier);
                        mot->m_linearVel.mul4(di.m_slowObjectVelocityMultiplier);
                    }
                    mot->m_numFramesToDeactivate = di.m_numFrames;
                } while (0);
                integrateVelocities(info, acceleration, finished, finalFactor, mot);
                mot++;
                if (mot->m_type != hkpVelocityAccumulator::HK_RIGID_BODY) break;
            } while (mot < end);
            break;
        case hkpVelocityAccumulator::HK_END:
            return;
        }
    }
}

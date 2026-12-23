// STATUS: 98.9% x87 operand order of three fadd with the zero gravity (x, y, w) in the keyframed-body branch
// NAME: hkSolveIntegrateVelocitiesByTheSteps
// DOES: [Physics] Advances the velocities of the solver bodies by one sub-step: adds gravity, damps or stops slow bodies, resets broken velocities, and reports whether this was the last sub-step.
// NOTE: twin of 00c0af80, written from the Havok 5.1 headers (hkpSolverInfo, hkpVelocityAccumulator); plain SP1, not RTM.
// NOTE: no-code knobs, only in the keyframed copy of the helper: self-assigns, pointer joins J_() and the separate mul4J2 copy set x87 operand order.
// FLAGS: /O2 /Gy
#include <math.h>
#pragma intrinsic(fabs)

typedef float hkReal;
typedef float hkSimdReal;
template<class T> __forceinline T J_(T x) { return x ? x : x; }

struct hkBool {
    char m_bool;
    __forceinline hkBool() {}
    __forceinline hkBool(bool b) : m_bool(b) {}
    __forceinline hkBool& operator=(bool b) { m_bool = b; return *this; }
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
    __declspec(align(16)) hkReal m_one;      // +0x00
    hkReal m_tau, m_damping, m_frictionTau;
    hkVector4 m_globalAccelerationPerSubStep; // +0x10
    hkVector4 m_globalAccelerationPerStep;    // +0x20
    hkReal m_integrateVelocityFactor;         // +0x30
    hkReal pad_34[3];
    hkReal m_invIntegrateVelocityFactor;      // +0x40
    hkReal pad_44[3];
    hkReal pad_50[5];
    DeactivationInfo m_deactivationInfo[6];   // +0x64
    hkReal m_deltaTime, m_invDeltaTime;       // +0x124
    int m_numSteps;                           // +0x12c
    int m_numMicroSteps;                      // +0x130
    hkReal m_invNumMicroSteps;                // +0x134
    hkReal m_invNumSteps;                     // +0x138
};

__forceinline void integrateVelocities(const hkpSolverInfo& info, const hkVector4& acceleration, const hkBool& finished,
                                       const hkReal& finalFactor, hkpVelocityAccumulator* mot)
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

__forceinline void mul4J1(hkVector4& v, const hkReal& r) { v.x *= r; J_(&v.y)[0] *= r; v.z *= r; J_(&v.w)[0] *= r; }
__forceinline void mul4J2(hkVector4& v, const hkReal& r) { v.x *= r; v.y *= r; v.z *= r; v.w *= r; }
__forceinline void integrateVelocitiesKeyframed(const hkpSolverInfo& info, const hkVector4& acceleration, const hkBool& finished,
                                       const hkReal& finalFactor, hkpVelocityAccumulator* mot)
{
    hkVector4 deltaLin; deltaLin.setSub4(mot->m_linearVel, mot->m_sumLinearVel);
    hkVector4 deltaAng; deltaAng.setSub4(mot->m_angularVel, mot->m_sumAngularVel);
    deltaLin.y = deltaLin.y;
    mot->m_sumLinearVel.addMul4(info.m_integrateVelocityFactor, deltaLin);
    mot->m_sumAngularVel.addMul4(info.m_integrateVelocityFactor, deltaAng);
    if (!finished) {
        deltaLin.add4(mot->m_sumLinearVel);
        deltaAng.add4(mot->m_sumAngularVel);
        deltaLin.add4(acceleration);
    } else {
        deltaAng.z = deltaAng.z;
        mul4J1(mot->m_sumLinearVel, finalFactor);
        mul4J2(mot->m_sumAngularVel, finalFactor);
    }
    mot->m_linearVel = deltaLin;
    mot->m_angularVel = deltaAng;
}

// FUNCTION: 00bf5330
int hkSolveIntegrateVelocitiesByTheSteps(const hkpSolverInfo& info, int currentSolverStep, hkpVelocityAccumulator* mot,
                                         hkpVelocityAccumulator* end, hkBool& outSolveFinished)
{
    hkVector4 acceleration(info.m_globalAccelerationPerSubStep);
    hkReal finalFactor = info.m_invNumSteps * info.m_invIntegrateVelocityFactor;
    hkBool finished = false;
    outSolveFinished = false;
    if (currentSolverStep >= info.m_numSteps - 1) {
        finished = true;
        outSolveFinished = true;
    }
    hkpVelocityAccumulator* m = mot; hkpVelocityAccumulator* e = end; if (!end) e = (hkpVelocityAccumulator*)-1;
    while (m < e) {
        switch (m->m_type) {
        case hkpVelocityAccumulator::HK_KEYFRAMED_RIGID_BODY:
            integrateVelocitiesKeyframed(info, g_zeroAcceleration, finished, finalFactor, m);
            m++;
            break;
        case hkpVelocityAccumulator::HK_RIGID_BODY:
            do {
                const hkpSolverInfo::DeactivationInfo& di = info.m_deactivationInfo[m->m_deactivationClass];
                hkVector4 absLin; absLin.setAbs4(m->m_linearVel);
                hkVector4 absAng; absAng.setAbs4(m->m_angularVel);
                hkVector4 vel;
                vel.setMul4(di.m_linearVelocityThresholdInv, absLin);
                vel.addMul4(di.m_angularVelocityThresholdInv, absAng);
                hkVector4 threshold; threshold.setAll(info.m_one);
                {
                    hkVector4 big; big.setAll(1e6f);
                    hkVector4Comparison ok0 = absLin.compareLessThan4(big);
                    hkVector4Comparison ok1 = absAng.compareLessThan4(big);
                    hkVector4Comparison inRange; inRange.setAnd(ok0, ok1);
                    hkVector4Comparison ok2 = m->m_linearVel.compareEqual4(m->m_linearVel);
                    hkVector4Comparison ok3 = m->m_angularVel.compareEqual4(m->m_angularVel);
                    hkVector4Comparison notNan; notNan.setAnd(ok2, ok3);
                    ok0.setAnd(inRange, notNan);
                    if (!ok0.allAreSet(hkVector4Comparison::MASK_XYZ)) {
                        m->m_linearVel = g_zeroVelocity;
                        m->m_angularVel = g_zeroVelocity;
                    }
                }
                do {
                    if (vel.compareLessThanEqual4(threshold).allAreSet(hkVector4Comparison::MASK_XYZ)) {
                        threshold.setAll(di.m_relativeSleepVelocityThreshold);
                        if (vel.compareLessThanEqual4(threshold).allAreSet(hkVector4Comparison::MASK_XYZ)) {
                            if (m->m_numFramesToDeactivate > 0) m->m_numFramesToDeactivate--;
                            m->m_angularVel.setZero4();
                            m->m_linearVel.setZero4();
                            break;
                        }
                        m->m_angularVel.mul4(di.m_slowObjectVelocityMultiplier);
                        m->m_linearVel.mul4(di.m_slowObjectVelocityMultiplier);
                    }
                    m->m_numFramesToDeactivate = di.m_numFrames;
                } while (0);
                integrateVelocities(info, acceleration, finished, finalFactor, m);
                m++;
                if (m->m_type != hkpVelocityAccumulator::HK_RIGID_BODY) break;
            } while (m < e);
            break;
        case hkpVelocityAccumulator::HK_END:
            return 1;
        }
    }
    return 1;
}

// STATUS: MATCH
// NAME: hkSolveIntegrateVelocitiesByTheSteps
// DOES: [Physics] Advances the velocities of the solver bodies by one sub-step: adds gravity, damps or stops slow bodies, resets broken velocities, and reports whether this was the last sub-step.
// NOTE: plain Havok forms, no knobs; the out-of-line twin 00c0af80, the sleep check 00c0aae0 and the single step 00bf33d0 come out byte for byte from the same text. Matches with SP1 and with RTM.
// NOTE: m_type has to be a real hkEnum whose operator== gives an hkBool: the call is inlined at the end of the loop and shifts the symbol numbers that set the x87 operand order in the keyframed case.
// NOTE: compare*4 read their values through getSimdAt(i), allAreSet gives an hkBool, addMul4 reads a(i); with .x .y .z .w the masks are combined in other registers.
// SOURCE: the order of the statements and the loop with the switch were learned from the Halo 3 decompilation (github.com/summers-aaron/halo-3, MIT, Copyright (c) 2026 Aaron Summers), which has the same Havok 4.5 code for the Xbox 360.
// FLAGS: /O2 /Gy
#include <math.h>

typedef float hkReal;
typedef hkReal hkSimdReal;
typedef hkSimdReal hkSimdRealParameter;

namespace hkMath { __forceinline hkReal fabs(hkReal r) { return ::fabsf(r); } }

struct hkBool {
    char m_bool;
    __forceinline hkBool() {}
    __forceinline hkBool(bool b) : m_bool(static_cast<char>(b)) {}
    __forceinline operator bool() const { return m_bool != 0; }
    __forceinline hkBool& operator=(bool e) { m_bool = static_cast<char>(e); return *this; }
};

template<typename ENUM, typename STORAGE> struct hkEnum {
    __forceinline hkEnum() {}
    __forceinline hkEnum(ENUM e) : m_storage(static_cast<STORAGE>(e)) {}
    __forceinline operator ENUM() const { return static_cast<ENUM>(m_storage); }
    __forceinline void operator=(ENUM e) { m_storage = static_cast<STORAGE>(e); }
    __forceinline hkBool operator==(ENUM e) const { return hkBool(m_storage == static_cast<STORAGE>(e)); }
    __forceinline hkBool operator!=(ENUM e) const { return hkBool(m_storage != static_cast<STORAGE>(e)); }
    STORAGE m_storage;
};

struct hkVector4Comparison {
    enum Mask { MASK_NONE = 0, MASK_W = 1, MASK_Z = 2, MASK_ZW = 3, MASK_Y = 4, MASK_X = 8, MASK_XYZ = 14, MASK_XYZW = 15 };
    __forceinline hkBool allAreSet(Mask m) const { return (m_mask & m) == m; }
    __forceinline int getMask() const { return m_mask; }
    int m_mask;
};

struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkVector4() {}
    __forceinline hkReal& operator()(int a) { return (&x)[a]; }
    __forceinline const hkReal& operator()(int a) const { return (&x)[a]; }
    __forceinline hkSimdReal getSimdAt(int a) const { return (&x)[a]; }
    __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    __forceinline void setAll3(hkReal a) { x = a; y = a; z = a; w = a; }
    __forceinline void setZero4() { x = y = z = w = 0; }
    __forceinline void setAbs4(const hkVector4& v) { x = hkMath::fabs(v.x); y = hkMath::fabs(v.y); z = hkMath::fabs(v.z); w = hkMath::fabs(v.w); }
    __forceinline void add4(const hkVector4& v) { x += v.x; y += v.y; z += v.z; w += v.w; }
    __forceinline void setSub4(const hkVector4& v0, const hkVector4& v1) { x = v0.x - v1.x; y = v0.y - v1.y; z = v0.z - v1.z; w = v0.w - v1.w; }
    __forceinline void mul4(const hkVector4& a) { x *= a.x; y *= a.y; z *= a.z; w *= a.w; }
    __forceinline void mul4(hkSimdRealParameter rs) { hkReal s = hkReal(rs); x *= s; y *= s; z *= s; w *= s; }
    __forceinline void setMul4(hkSimdRealParameter rs, const hkVector4& a) { hkReal r = hkReal(rs); x = r * a.x; y = r * a.y; z = r * a.z; w = r * a.w; }
    __forceinline void addMul4(hkSimdRealParameter rs, const hkVector4& a) { hkReal r = hkReal(rs); x += r * a(0); y += r * a(1); z += r * a(2); w += r * a(3); }
    __forceinline hkVector4Comparison compareEqual4(const hkVector4& a) const {
        hkVector4Comparison ret;
        ret.m_mask = ((getSimdAt(0) == a.getSimdAt(0)) ? hkVector4Comparison::MASK_X : hkVector4Comparison::MASK_NONE) |
                     ((getSimdAt(1) == a.getSimdAt(1)) ? hkVector4Comparison::MASK_Y : hkVector4Comparison::MASK_NONE) |
                     ((getSimdAt(2) == a.getSimdAt(2)) ? hkVector4Comparison::MASK_Z : hkVector4Comparison::MASK_NONE) |
                     ((getSimdAt(3) == a.getSimdAt(3)) ? hkVector4Comparison::MASK_W : hkVector4Comparison::MASK_NONE);
        return ret;
    }
    __forceinline hkVector4Comparison compareLessThan4(const hkVector4& a) const {
        hkVector4Comparison ret;
        ret.m_mask = ((getSimdAt(0) < a.getSimdAt(0)) ? hkVector4Comparison::MASK_X : hkVector4Comparison::MASK_NONE) |
                     ((getSimdAt(1) < a.getSimdAt(1)) ? hkVector4Comparison::MASK_Y : hkVector4Comparison::MASK_NONE) |
                     ((getSimdAt(2) < a.getSimdAt(2)) ? hkVector4Comparison::MASK_Z : hkVector4Comparison::MASK_NONE) |
                     ((getSimdAt(3) < a.getSimdAt(3)) ? hkVector4Comparison::MASK_W : hkVector4Comparison::MASK_NONE);
        return ret;
    }
    __forceinline hkVector4Comparison compareLessThanEqual4(const hkVector4& a) const {
        hkVector4Comparison ret;
        ret.m_mask = ((getSimdAt(0) <= a.getSimdAt(0)) ? hkVector4Comparison::MASK_X : hkVector4Comparison::MASK_NONE) |
                     ((getSimdAt(1) <= a.getSimdAt(1)) ? hkVector4Comparison::MASK_Y : hkVector4Comparison::MASK_NONE) |
                     ((getSimdAt(2) <= a.getSimdAt(2)) ? hkVector4Comparison::MASK_Z : hkVector4Comparison::MASK_NONE) |
                     ((getSimdAt(3) <= a.getSimdAt(3)) ? hkVector4Comparison::MASK_W : hkVector4Comparison::MASK_NONE);
        return ret;
    }
};

struct hkMatrix3 {
    hkVector4 m_col0, m_col1, m_col2;
    __forceinline const hkVector4& getColumn(int x) const { return (&m_col0)[x]; }
};
struct hkRotation : public hkMatrix3 {};
struct hkTransform {
    hkRotation m_rotation;
    hkVector4 m_translation;
    __forceinline static const hkTransform& getIdentity();
    __forceinline const hkVector4& getColumn(int x) const { return m_rotation.getColumn(x); }
};
extern hkReal hkTransformIdentity[];   // 0x01164200, first column all zero
__forceinline const hkTransform& hkTransform::getIdentity() { return reinterpret_cast<const hkTransform&>(hkTransformIdentity); }

struct hkQuadReal { __declspec(align(16)) hkReal x; hkReal y, z, w; };
extern const hkQuadReal hkQuadReal0000;   // 0x00feaf50
__forceinline const hkVector4& getZeroVector() { return reinterpret_cast<const hkVector4&>(hkQuadReal0000); }

struct hkpVelocityAccumulator {
    enum hkpAccumulatorType { HK_RIGID_BODY, HK_KEYFRAMED_RIGID_BODY, HK_END };
    hkEnum<hkpAccumulatorType, unsigned char> m_type; // +0x00
    hkBool m_matrixIsIdentity;                        // +0x01
    unsigned int m_numFramesToDeactivate;             // +0x04
    unsigned int m_deactivationClass;                 // +0x08
    hkVector4 m_linearVel;                            // +0x10
    hkVector4 m_angularVel;                           // +0x20
    hkVector4 m_invMasses;                            // +0x30
    hkVector4 m_scratch0;                             // +0x40
    hkVector4 m_scratch1;                             // +0x50
    hkVector4 m_scratch2;                             // +0x60
    hkVector4 m_scratch3;                             // +0x70
    __forceinline hkVector4& getSumLinearVel() { return m_scratch0; }
    __forceinline hkVector4& getSumAngularVel() { return m_scratch1; }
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
    __declspec(align(16)) hkReal m_one;       // +0x00
    hkReal m_tau, m_damping, m_frictionTau;
    hkVector4 m_globalAccelerationPerSubStep; // +0x10
    hkVector4 m_globalAccelerationPerStep;    // +0x20
    hkVector4 m_integrateVelocityFactor;      // +0x30
    hkVector4 m_invIntegrateVelocityFactor;   // +0x40
    hkReal pad_50[5];
    DeactivationInfo m_deactivationInfo[6];   // +0x64
    hkReal m_deltaTime, m_invDeltaTime;       // +0x124
    int m_numSteps;                           // +0x12c
    int m_numMicroSteps;                      // +0x130
    hkReal m_invNumMicroSteps;                // +0x134
    hkReal m_invNumSteps;                     // +0x138
};

// out-of-line copy: 00c0aae0
__forceinline void deactivateSlowBody(const hkpSolverInfo& info, hkpVelocityAccumulator* mot)
{
    const hkpSolverInfo::DeactivationInfo& di = info.m_deactivationInfo[mot->m_deactivationClass];
    hkVector4 absLin; absLin.setAbs4(mot->m_linearVel);
    hkVector4 absAng; absAng.setAbs4(mot->m_angularVel);
    hkVector4 vel;
    vel.setMul4(di.m_linearVelocityThresholdInv, absLin);
    vel.addMul4(di.m_angularVelocityThresholdInv, absAng);
    hkVector4 one; one.setAll3(info.m_one);

    // a velocity that is not a number, or far too large, is set back to zero
    {
        hkVector4 maxVel; maxVel.setAll3(1e6f);
        int mask = absLin.compareLessThan4(maxVel).getMask() & absAng.compareLessThan4(maxVel).getMask();
        mask &= mot->m_linearVel.compareEqual4(mot->m_linearVel).getMask() & mot->m_angularVel.compareEqual4(mot->m_angularVel).getMask();
        if ((mask & hkVector4Comparison::MASK_XYZ) != hkVector4Comparison::MASK_XYZ) {
            mot->m_linearVel = hkTransform::getIdentity().getColumn(0);
            mot->m_angularVel = hkTransform::getIdentity().getColumn(0);
        }
    }

    if (vel.compareLessThanEqual4(one).allAreSet(hkVector4Comparison::MASK_XYZ)) {
        hkVector4 sleepThreshold; sleepThreshold.setAll3(di.m_relativeSleepVelocityThreshold);
        if (vel.compareLessThanEqual4(sleepThreshold).allAreSet(hkVector4Comparison::MASK_XYZ)) {
            if (mot->m_numFramesToDeactivate > 0) {
                mot->m_numFramesToDeactivate--;
            }
            mot->m_angularVel.setZero4();
            mot->m_linearVel.setZero4();
            return;
        }
        mot->m_angularVel.mul4(di.m_slowObjectVelocityMultiplier);
        mot->m_linearVel.mul4(di.m_slowObjectVelocityMultiplier);
    }
    mot->m_numFramesToDeactivate = di.m_numFrames;
}

// out-of-line copy: 00bf33d0
__forceinline void updateSumVelocities(const hkpSolverInfo& info, const hkVector4& acceleration, bool finished,
                                       const hkVector4& finalFactor, hkpVelocityAccumulator* mot)
{
    hkVector4 deltaLin; deltaLin.setSub4(mot->m_linearVel, mot->getSumLinearVel());
    hkVector4 deltaAng; deltaAng.setSub4(mot->m_angularVel, mot->getSumAngularVel());
    mot->getSumLinearVel().addMul4(info.m_integrateVelocityFactor.getSimdAt(0), deltaLin);
    mot->getSumAngularVel().addMul4(info.m_integrateVelocityFactor.getSimdAt(0), deltaAng);
    if (!finished) {
        deltaLin.add4(mot->getSumLinearVel());
        deltaAng.add4(mot->getSumAngularVel());
        deltaLin.add4(acceleration);
    } else {
        mot->getSumLinearVel().mul4(finalFactor);
        mot->getSumAngularVel().mul4(finalFactor);
    }
    mot->m_linearVel = deltaLin;
    mot->m_angularVel = deltaAng;
}

// out-of-line copy: 00c0af80
__forceinline void integrateVelocities(const hkpSolverInfo& info, const hkVector4& acceleration, bool finished,
                                       const hkVector4& finalFactor, hkpVelocityAccumulator* mot, hkpVelocityAccumulator* end)
{
    if (end == 0) {
        end = (hkpVelocityAccumulator*)-1;
    }
    while (mot < end) {
        switch (mot->m_type) {
        case hkpVelocityAccumulator::HK_KEYFRAMED_RIGID_BODY: {
            const hkVector4& zero = getZeroVector();
            updateSumVelocities(info, zero, finished, finalFactor, mot);
            mot++;
            break;
        }
        case hkpVelocityAccumulator::HK_RIGID_BODY:
            do {
                deactivateSlowBody(info, mot);
                updateSumVelocities(info, acceleration, finished, finalFactor, mot);
                mot++;
            } while (mot->m_type == hkpVelocityAccumulator::HK_RIGID_BODY && mot < end);
            break;
        case hkpVelocityAccumulator::HK_END:
            return;
        default:
            break;
        }
    }
}

// FUNCTION: 00bf5330
int hkSolveIntegrateVelocitiesByTheSteps(const hkpSolverInfo& info, int currentSolverStep, hkpVelocityAccumulator* accumulators,
                                         hkpVelocityAccumulator* accumulatorsEnd, hkBool& outSolveFinished)
{
    hkVector4 acceleration = info.m_globalAccelerationPerSubStep;
    hkVector4 finalFactor; finalFactor.setAll3(info.m_invNumSteps * info.m_invIntegrateVelocityFactor(0));
    bool finished = false;
    outSolveFinished = false;
    if (currentSolverStep >= info.m_numSteps - 1) {
        finished = true;
        outSolveFinished = true;
    }
    integrateVelocities(info, acceleration, finished, finalFactor, accumulators, accumulatorsEnd);
    return 1;
}

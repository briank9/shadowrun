// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Solver callback of a breakable joint.
// NOTE: compiler is SP1, not RTM. The interpolate helper has one copy per call site; the no-code knobs are
// NOTE: the spelling of single lines (named product, references, pointer) that only set the x87 load order.
#include <math.h>
typedef float hkReal;
typedef unsigned char hkUint8;
typedef unsigned short hkUint16;
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void lerp0(const hkVector4& a, const hkVector4& b, double T) {
        const hkReal s = (hkReal)(1.0f - T); const hkReal* p = &s; const double S = *p;
        (*this)(0) = S * a(0) + T * (*this)(0);
        (*this)(1) = S * a(1) + T * (*this)(1);
        { const double p1 = S * a.z; z = (hkReal)(p1 + T * z); }
        (*this)(3) = S * a(3) + T * (*this)(3);
    }
    __forceinline void lerp1(const hkVector4& a, const hkVector4& b, double T) {
        const hkReal s = (hkReal)(1.0f - T); const hkReal* p = &s; const double S = *p;
        (*this)(0) = S * a(0) + T * (*this)(0);
        { const double p1 = S * a.y; y = (hkReal)(p1 + T * b.y); }
        (*this)(2) = S * a(2) + T * (*this)(2);
        (*this)(3) = S * a(3) + T * (*this)(3);
    }
    __forceinline void lerp2(const hkVector4& a, const hkVector4& b, double T) {
        const hkReal s = (hkReal)(1.0f - T); const hkReal* p = &s; const double S = *p;
        { const double p1 = S * a.x; x = (hkReal)(p1 + T * (*this)(0)); }
        { const double p1 = S * a.y; y = (hkReal)(p1 + T * y); }
        { const double p1 = S * a(2); (*this)(2) = (hkReal)(p1 + T * b(2)); }
        (*this)(3) = S * a(3) + T * (*this)(3);
    }
    __forceinline void lerp3(const hkVector4& a, const hkVector4& b, double T) {
        const hkReal s = (hkReal)(1.0f - T); const hkReal* p = &s; const double S = *p;
        (*this)(0) = S * a(0) + T * (*this)(0);
        (*this)(1) = S * a(1) + T * (*this)(1);
        (*this)(2) = S * a(2) + T * (*this)(2);
        (*this)(3) = S * a(3) + T * (*this)(3);
    }
};
struct hkSolverResults { hkReal m_impulseApplied, m_internalSolverData; };
struct hkVelocityAccumulator {
    hkVector4 m_pad;                   // 0x00
    hkVector4 m_linearVel;             // 0x10
    hkVector4 m_angularVel;            // 0x20
};
struct hkConstraintInternal {
    char pad00[0x12];
    hkUint8 m_callbackRequest;         // 0x12
};
struct hkConstraintInstance {
    char pad00[0x28];
    hkConstraintInternal* m_internal;  // 0x28
};
struct hkConstraintQueryIn {
    char pad00[0x30];
    hkVelocityAccumulator* m_bodyA;    // 0x30
    hkVelocityAccumulator* m_bodyB;    // 0x34
    char pad38[0x10];
    hkConstraintInstance* m_constraintInstance;   // 0x48
    void* m_constraintRuntime;         // 0x4c
};
class hkBreakableConstraintData;
struct hkConstraintBrokenEvent {
    hkConstraintInstance* m_constraintInstance;   // 0x00
    hkBreakableConstraintData* m_constraintData;  // 0x04
    hkReal m_actualImpulse;            // 0x08
    hkUint8 m_removed;                 // 0x0c
};
class hkBreakableListener {
public:
    virtual void constraintBrokenCallback(const hkConstraintBrokenEvent& event) = 0;
};
class hkBreakableConstraintData {
public:
    struct Runtime {
        hkUint8 m_isBroken;            // 0x00
        hkReal m_savedVelocities[12];  // 0x04, linear A and B, angular A and B before the solve
    };
    virtual void vf00();
    char pad04[0x18];
    hkUint16 m_runtimeOffset;          // 0x1c
    hkUint16 m_numSolverResults;       // 0x1e
    hkReal m_solverResultLimit;        // 0x20
    hkUint8 m_removeWhenBroken;        // 0x24
    hkUint8 m_revertBackVelocityOnBreak;   // 0x25
    hkBreakableListener* m_listener;   // 0x28
    void buildJacobianCallback(hkConstraintQueryIn& in);
};
// FUNCTION: 00abf400
void hkBreakableConstraintData::buildJacobianCallback(hkConstraintQueryIn& in)
{
    hkSolverResults* results = static_cast<hkSolverResults*>(in.m_constraintRuntime);
    Runtime* runtime = reinterpret_cast<Runtime*>(static_cast<char*>(in.m_constraintRuntime) + m_runtimeOffset);
    const int numResults = m_numSolverResults;
    if (!runtime->m_isBroken)
    {
        hkReal sum = 0.0f;
        for (int i = 0; i < numResults; i++)
        {
            const hkReal impulse = results[i].m_impulseApplied;
            sum += impulse * impulse;
        }
        const double dsum = sum; const double* pd = &dsum; const double lim = m_solverResultLimit;
        if (dsum > lim * lim)
        {
            runtime->m_isBroken = 1;
            in.m_constraintInstance->m_internal->m_callbackRequest &= ~4;
            if (m_listener)
            {
hkConstraintBrokenEvent event;
event.m_constraintInstance = in.m_constraintInstance;
const double im = (hkReal)sqrt(dsum); const double* ip = &im;
event.m_actualImpulse = *ip;
event.m_removed = m_removeWhenBroken;
event.m_constraintData = this;
                m_listener->constraintBrokenCallback(event);
            }
            if (m_revertBackVelocityOnBreak)
            {
                const hkReal tf = hkReal(1.0f / (hkReal)sqrt(dsum)) * m_solverResultLimit;
                const hkReal* saved = runtime->m_savedVelocities;
                hkVector4 linVelA, linVelB, angVelA, angVelB;
                linVelA.x = saved[0];
                linVelA.y = saved[1];
                linVelA.z = saved[2];
                linVelA.w = 0.0f;
                linVelB.x = saved[3];
                linVelB.y = saved[4];
                linVelB.z = saved[5];
                linVelB.w = 0.0f;
                angVelA.x = saved[6];
                angVelA.y = saved[7];
                angVelA.z = saved[8];
                angVelA.w = 0.0f;
                angVelB.x = saved[9];
                angVelB.y = saved[10];
                angVelB.z = saved[11];
                angVelB.w = 0.0f;
                const hkReal* tp = &tf; const double t = *tp; hkVelocityAccumulator* bodyA = in.m_bodyA;
                hkVelocityAccumulator* bodyB = in.m_bodyB;
                bodyA->m_linearVel.lerp0(linVelA, bodyA->m_linearVel, t);
                bodyB->m_linearVel.lerp1(linVelB, bodyB->m_linearVel, t);
                bodyA->m_angularVel.lerp2(angVelA, bodyA->m_angularVel, t);
                bodyB->m_angularVel.lerp3(angVelB, bodyB->m_angularVel, t);
            }
        }
    }
    for (int i = 0; i < numResults; i++)
    {
        results[i].m_impulseApplied = 0.0f;
    }
}

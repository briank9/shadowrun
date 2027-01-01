// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Powered (motorised) joint chain, e.g. ragdolls: finds the motor that is clamped at its force limit although its drive no longer needs that, picks the worst one and lets it run freely again.
// NAME: hkPoweredChain_findMotorToRelease
// SOURCE: that every matrix product has its own result vector in its own scope was learned from the Halo 3 decompilation (github.com/summers-aaron/halo-3, MIT, Copyright (c) 2026 Aaron Summers), which has the same Havok 4.5 function for the Xbox 360. The text and the vector helpers are our own.
// Havok 4.5 powered chain solver, called by the solver step 00bf5d30. The opposite search is 00bed4d0. Goes from the last constraint
// to the first: back substitution gives the impulse, the matrix rows times the impulses give the current value of each
// motor row, and that is compared with what the motor would ask for (same formula as 00bed170).
// The helper vectors matter for the stack: three short-lived ones share one slot, and that decides where the loop counters are placed.
// The doubles for tau and for the first jacobian vector, and reading tau and damping through a reference, were found by search:
// they keep those values on the x87 stack or send them through memory like the original. Not proven to be the original wording.
#include <math.h>
#pragma intrinsic(fabs)
typedef float hkReal;
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline void operator=(const hkVector4& a) { x = a.x; y = a.y; z = a.z; w = a.w; }
    __forceinline hkReal horizontalAdd3() const { return x + y + z; }
    __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
    __forceinline void setZero4() { x = y = z = w = 0.0f; }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
    __forceinline void setMul4(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w; }
    __forceinline void mul4(hkReal s) { const double r = s; x = (hkReal)(x * r); y = (hkReal)(y * r); z = (hkReal)(z * r); w = (hkReal)(w * r); }
    __forceinline void add4(const hkVector4& a) { x += a.x; y += a.y; z += a.z; w += a.w; }
};
struct hkMatrix3 {
    hkVector4 m_col0, m_col1, m_col2;
    __forceinline void setZero() { m_col0.set(0.0f, 0.0f, 0.0f, 0.0f); m_col1.set(0.0f, 0.0f, 0.0f, 0.0f); m_col2.set(0.0f, 0.0f, 0.0f, 0.0f); }
};
struct hkMatrix6 {
    hkMatrix3 m_m[2][2];
    __forceinline void setZero() { m_m[0][0].setZero(); m_m[0][1].setZero(); m_m[1][0].setZero(); m_m[1][1].setZero(); }
    __forceinline void setIdentity() {
        setZero();
        m_m[0][0].m_col0.x = 1.0f; m_m[0][0].m_col1.y = 1.0f; m_m[0][0].m_col2.z = 1.0f;
        m_m[1][1].m_col0.x = 1.0f; m_m[1][1].m_col1.y = 1.0f; m_m[1][1].m_col2.z = 1.0f;
    }
};
struct hkVector8 {
    hkVector4 m_lin, m_ang;
    __forceinline void operator=(const hkVector8& a) { m_lin = a.m_lin; m_ang = a.m_ang; }
    __forceinline void setZero() { m_lin.setZero4(); m_ang.setZero4(); }
    __forceinline void setSub(const hkVector8& a, const hkVector8& b) { m_lin.setSub4(a.m_lin, b.m_lin); m_ang.setSub4(a.m_ang, b.m_ang); }
    __forceinline void add(const hkVector8& a) { m_lin.add4(a.m_lin); m_ang.add4(a.m_ang); }
};
void hkMatrix6_mulVector(hkVector8& out, const hkMatrix6& m, const hkVector8& a);   // 0xc21ce0
void hkMatrix6_setTranspose(hkMatrix6& out, const hkMatrix6& m);                    // 0xc21700

struct hkVelocityAccumulator {
    hkVector4 m_type;
    hkVector4 m_linearVel;       // +0x10
    hkVector4 m_angularVel;      // +0x20
    hkVector4 m_invMasses;       // +0x30
    hkVector4 m_scratch0;
    hkVector4 m_angularVelStart; // +0x50
};
struct hk2AngJacobian { hkVector4 m_angular[2]; };          // m_angular[1].w is the right hand side
struct Row { hkMatrix6 m_m[5]; };
struct MotorAxis { hkReal m_min, m_max, m_rhs, m_tau, m_damping; };
struct MotorInfo {
    unsigned char m_status;                                   // two bits per axis
    MotorAxis m_axis[3];
    __forceinline int getStatus(int axis) const { return (m_status >> (axis << 1)) & 3; }
    __forceinline void setStatus(int axis, int value) {
        int shift = 2 * axis;
        m_status = (m_status & ~(3 << shift)) | ((value & 3) << shift);
    }
};
struct SolverInfo { char m_pad[0x40]; hkReal m_f40; };
struct ChainSolver {
    const SolverInfo* m_info;
    int m_numConstraints;
    hkReal m_f18, m_f1c;
    void* m_linJacobians;
    hk2AngJacobian* m_angJacobians;
    const int* m_accumulatorOffsets;
    char* m_accumulators;
    Row* m_matrices;
    MotorInfo* m_motors;
    hkVector8* m_velocities;
};

// total = trans * impulse + m3 * prev + m4 * prev2 (matrices 3 and 4 of the next row)
static __forceinline void sumRows(hkVector8& total, const hkMatrix6& trans, const hkVector8& impulse, const Row* rows, const hkVector8& prev, const hkVector8& prev2)
{
    hkMatrix6_mulVector(total, trans, impulse);
    hkVector8 t;
    hkMatrix6_mulVector(t, rows[1].m_m[3], prev);
    total.add(t);
    hkMatrix6_mulVector(t, rows[1].m_m[4], prev2);
    total.add(t);
}

// FUNCTION: 00bed6f0
void findMotorToRelease(const ChainSolver* s, int* constraintOut, int* axisOut)
{
    hkReal maxError = 0.0f;
    hkVector8 prev2; prev2.setZero();
    hkVector8 prev; prev.setZero();
    hkVector8 impulse; impulse.setZero();
    hkVector8* velocities = s->m_velocities + 1;
    int bestConstraint = -1;
    int bestAxis = -1;
    {
        hkVector8 tmp;
        hkMatrix6_mulVector(tmp, s->m_matrices[s->m_numConstraints - 1].m_m[2], impulse);
        impulse.setSub(velocities[s->m_numConstraints - 1], tmp);
    }

    for (int i = s->m_numConstraints - 1; i >= 0; --i) {
        const int p = i - 1;
        prev2 = prev;
        prev = impulse;
        const Row* rows = &s->m_matrices[(short)p];
        if (p >= 0) {
            hkVector8 tmp;
            hkMatrix6_mulVector(tmp, rows[0].m_m[2], impulse);
            impulse.setSub(velocities[p], tmp);
        } else {
            impulse.setZero();
        }
        hkMatrix6 trans;
        if (p >= 0) {
            hkMatrix6_setTranspose(trans, rows[0].m_m[4]);
        } else {
            trans.setIdentity();
        }
        hkVector8 total;
        sumRows(total, trans, impulse, rows, prev, prev2);

        for (int j = 0; j < 3; ++j) {
            int status = s->m_motors[i].getStatus(j);
            if (status == 3 || status == 1) {
                const int* offsets = s->m_accumulatorOffsets + i;
                const hkVelocityAccumulator* A = (const hkVelocityAccumulator*)(s->m_accumulators + offsets[0]);
                const hkVelocityAccumulator* B = (const hkVelocityAccumulator*)(s->m_accumulators + offsets[1]);
                const MotorInfo& e = s->m_motors[i];
                const hk2AngJacobian* jac = &s->m_angJacobians[3 * i + j];
                hkReal tau = e.m_axis[j].m_tau;
                hkVector4 dA; dA.setSub4(A->m_angularVel, A->m_angularVelStart);
                hkVector4 dB; dB.setSub4(B->m_angularVel, B->m_angularVelStart);
                hkVector4 mA;
                const double jx = jac->m_angular[0].x; mA.x = (hkReal)(dA.x * jx);
                const double jy = jac->m_angular[0].y; mA.y = (hkReal)(dA.y * jy);
                const double jz = jac->m_angular[0].z; mA.z = (hkReal)(dA.z * jz);
                hkVector4 mB; mB.setMul4(dB, jac->m_angular[1]);
                hkVector4 sd; sd.setAdd4(mA, mB);
                hkVector4 vA = A->m_angularVelStart;
                hkVector4 vB = B->m_angularVelStart;
                hkVector4 nA;
                nA.x = (hkReal)(vA.x * jx); nA.y = (hkReal)(vA.y * jy); nA.z = (hkReal)(vA.z * jz);
                hkVector4 nB; nB.setMul4(vB, jac->m_angular[1]);
                hkVector4 sv; sv.setAdd4(nA, nB);
                const hkReal& tauRef = tau;
                const double tauD = tauRef;
                sv.mul4((hkReal)(tauD * s->m_info->m_f40));
                hkReal damping = e.m_axis[j].m_damping;
                const hkReal& dampingRef = damping;
                sd.mul4(dampingRef);
                hkVector4 r4; r4.setAdd4(sd, sv);
                hkReal drive = tauD * jac->m_angular[1].w - r4.horizontalAdd3();
                const hkReal current = total.m_ang(j);
                if ((status == 3 && current <= drive) || (status == 1 && current >= drive)) {
                    hkReal error = (hkReal)fabs(current - drive);
                    if (error > maxError) {
                        maxError = error;
                        bestConstraint = i;
                        bestAxis = j;
                    }
                }
            }
        }
    }
    if (bestConstraint >= 0) {
        s->m_motors[bestConstraint].setStatus(bestAxis, 0);
        *constraintOut = bestConstraint;
        *axisOut = bestAxis;
    }
}

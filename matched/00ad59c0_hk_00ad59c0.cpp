// COMPILER: RTM
// STATUS: MATCH
// NAME: hkRigidMotionUtilStep
// DOES: [Physics] Moves a batch of rigid bodies by one time step: resets broken or over 1e6 velocities, clips them to the body limits, advances centre of mass and rotation, and rebuilds the transform.
// FLAGS: /O2 /Gy /GS-
#include <math.h>
#pragma intrinsic(fabs)
typedef float hkReal;
template<class T> __forceinline T hkMin2(T a, T b) { return a < b ? a : b; }
struct hkSimdReal {
    float m_real;
    __forceinline hkSimdReal(float x) : m_real(x) {}
    __forceinline operator float() const { return m_real; }
};
namespace hkMath {
    __forceinline hkReal fabs(hkReal r) { return ::fabsf(r); }
    __forceinline hkReal sqrt(hkReal r) { return (hkReal)::sqrt((double)r); }
    __forceinline hkReal sqrtInverse(hkReal r) { return 1.0f / hkMath::sqrt(r); }
}
struct CompareMask {
    int m_bits;   // 8: x, 4: y, 2: z, 1: w
    __forceinline int getMask() const { return m_bits; }
};
struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    __forceinline void operator=(const hkVector4& a) { x = a.x; y = a.y; z = a.z; w = a.w; }
    __forceinline float& operator()(int i) { return (&x)[i]; }
    __forceinline const float& operator()(int i) const { return (&x)[i]; }
    __forceinline void setAll4(float a) { x = a; y = a; z = a; w = a; }
    __forceinline void set(float a, float b, float c, float d = 0.0f) { x = a; y = b; z = c; w = d; }
    __forceinline void setAbs4(const hkVector4& a) { x = hkMath::fabs(a.x); y = hkMath::fabs(a.y); z = hkMath::fabs(a.z); w = hkMath::fabs(a.w); }
    __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    __forceinline void setMul4(hkSimdReal r, const hkVector4& a) { float s = r; x = s * a.x; y = s * a.y; z = s * a.z; w = s * a.w; }
    __forceinline void addMul4(float r, const hkVector4& a) { x += r * a.x; y += r * a.y; z += r * a.z; w += r * a.w; }
    __forceinline void mul4(float r) { x *= r; y *= r; z *= r; w *= r; }
    __forceinline void mul4s(hkSimdReal r) { float s = r; x *= s; y *= s; z *= s; w *= s; }
    __forceinline float lengthSquared3() const { return x * x + y * y + z * z; }
    __forceinline CompareMask compareLessThan4(const hkVector4& a) const {
        CompareMask m; m.m_bits = (x < a.x ? 8 : 0) | (y < a.y ? 4 : 0) | (z < a.z ? 2 : 0) | (w < a.w ? 1 : 0); return m;
    }
    __forceinline CompareMask compareEqual4(const hkVector4& a) const {
        CompareMask m; m.m_bits = (x == a.x ? 8 : 0) | (y == a.y ? 4 : 0) | (z == a.z ? 2 : 0) | (w == a.w ? 1 : 0); return m;
    }
};
struct hkQuaternion {
    hkVector4 m_vec;
    void setMul(const hkQuaternion& a, const hkQuaternion& b);   // 0061bff0
    void normalize();                                            // 0061bf20
};
struct hkRotation {
    hkVector4 m_col[3];
    void set(const hkQuaternion& q);                             // 00b42520
};
struct hkTransform {
    hkRotation m_rotation;
    hkVector4 m_translation;
};
extern hkVector4 g_resetVelocity;    // 01164200, first column of the identity transform
struct __declspec(align(16)) hkStepInfo { float m_startTime, m_endTime, m_deltaTime, m_invDeltaTime; };
struct SweptTransform {
    hkVector4 m_com0, m_com1;
    hkQuaternion m_rot0, m_rot1;
    hkVector4 m_comLocal;
};
struct MotionState {
    hkTransform m_transform;
    SweptTransform m_swept;      // +0x40
    hkVector4 m_deltaAngle;      // +0x90
    float m_objectRadius, m_maxLinearVelocity, m_maxAngularVelocity;
};
struct SteppedMotion {
    char pad0[0x10];
    MotionState m_state;
    char padC0[0xe0 - 0x10 - sizeof(MotionState)];
    hkVector4 m_linearVelocity;  // +0xe0
    hkVector4 m_angularVelocity; // +0xf0
};
static __forceinline void rotateDir(hkVector4& out, const hkRotation& r, const hkVector4& v)
{
    float a = v.x, b = v.y, c = v.z;
    out.set(r.m_col[0].x * a + r.m_col[1].x * b + r.m_col[2].x * c,
            r.m_col[0].y * a + r.m_col[1].y * b + r.m_col[2].y * c,
            r.m_col[0].z * a + r.m_col[1].z * b + r.m_col[2].z * c);
}
static __forceinline void transformAtEnd(const SweptTransform& s, hkTransform& out)
{
    out.m_rotation.set(s.m_rot1);
    hkVector4 shift; rotateDir(shift, out.m_rotation, s.m_comLocal);
    out.m_translation.setSub4(s.m_com1, shift);
}
static __forceinline float cosHalfAngle(float dx2)
{
    const float dx4 = dx2 * dx2;
    return 1.0f - 0.822948f * dx2 - 0.130529f * dx4 - 0.044408f * dx2 * dx4;
}
static __forceinline void stepMotionState(const hkStepInfo& info, hkVector4& lin, hkVector4& ang, MotionState& state)
{
    {
        hkVector4 absLin; absLin.setAbs4(lin);
        hkVector4 absAng; absAng.setAbs4(ang);
        hkVector4 limit; limit.setAll4(1e6f);
        int mask = absLin.compareLessThan4(limit).getMask() & absAng.compareLessThan4(limit).getMask();
        mask &= lin.compareEqual4(lin).getMask() & ang.compareEqual4(ang).getMask();
        if ((mask & 14) != 14) { lin = g_resetVelocity; ang = g_resetVelocity; }
    }
    state.m_swept.m_com0 = state.m_swept.m_com1;
    state.m_swept.m_com0(3) = info.m_startTime;
    float lin2 = lin.lengthSquared3();
    if (lin2 > state.m_maxLinearVelocity * state.m_maxLinearVelocity) {
        float f = state.m_maxLinearVelocity * hkMath::sqrtInverse(lin2);
        lin.mul4s(f);
    }
    state.m_swept.m_com1.addMul4(info.m_deltaTime, lin);
    state.m_swept.m_com1(3) = info.m_invDeltaTime;
    hkQuaternion rot = state.m_swept.m_rot1;
    state.m_swept.m_rot0 = rot;
    {
        hkQuaternion dq; dq.m_vec.setMul4(info.m_deltaTime * 0.5f, ang);
        const float pi = 3.14159265358979f;
        float dx2 = dq.m_vec.lengthSquared3() * (4.0f / (pi * pi));
        const float maxAngle = hkMin2(0.9f, info.m_deltaTime * state.m_maxAngularVelocity);
        if (dx2 <= maxAngle * maxAngle) {
            dq.m_vec(3) = cosHalfAngle(dx2);
        } else {
            float f = maxAngle * hkMath::sqrtInverse(dx2);
            ang.mul4(f);
            dq.m_vec.mul4(f);
            dx2 = maxAngle * maxAngle;
            dq.m_vec(3) = cosHalfAngle(dx2);
        }
        rot.setMul(dq, rot);
        rot.normalize();
        state.m_deltaAngle.setAdd4(dq.m_vec, dq.m_vec);
        float angle = hkMath::sqrt(dx2) * pi;
        state.m_deltaAngle(3) = angle;
    }
    state.m_swept.m_rot1 = rot;
    transformAtEnd(state.m_swept, state.m_transform);
}
// FUNCTION: 00ad59c0
void hk_00ad59c0(const hkStepInfo& info, char* const* motions, int numMotions, int motionOffset)
{
    for (int i = numMotions - 1; i >= 0; motions++, i--) {
        SteppedMotion* m = (SteppedMotion*)(*motions + motionOffset);
        stepMotionState(info, m->m_linearVelocity, m->m_angularVelocity, m->m_state);
    }
}

// STATUS: MATCH
// FLAGS: /O2 /Gy /GS- /EHs-c-
// DOES: [Physics] Moves a rigid body forward by one time step: limits its linear and angular speed, repairs invalid velocities, and computes the new position and rotation.
// NAME: hkSweptTransformUtil::_stepMotionState
#include <math.h>
typedef float hkReal;
struct hkMath {
    static __forceinline hkReal fabs(hkReal r) { return ::fabsf(r); }
    static __forceinline hkReal sqrt(hkReal r) { return ::sqrtf(r); }
    static __forceinline hkReal sqrtInverse(hkReal r) { return 1.0f / ::sqrtf(r); }
    template<class T> static __forceinline T min2(T a, T b) { return a < b ? a : b; }
};
struct hkVector4Comparison {
    enum { MASK_X = 8, MASK_Y = 4, MASK_Z = 2, MASK_W = 1, MASK_XYZ = 0xe };
    int m_mask;
    __forceinline int getMask() const { return m_mask; }
};
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    __forceinline void setAbs4(const hkVector4& v) { x = hkMath::fabs(v.x); y = hkMath::fabs(v.y); z = hkMath::fabs(v.z); w = hkMath::fabs(v.w); }
    __forceinline hkVector4Comparison compareLess(double t) const { hkVector4Comparison r; r.m_mask = ((x < t) ? 8 : 0) | ((y < t) ? 4 : 0) | ((z < t) ? 2 : 0) | ((w < t) ? 1 : 0); return r; }
    __forceinline hkVector4Comparison compareEqual4(const hkVector4& a) const { hkVector4Comparison r; r.m_mask = ((x == a.x) ? 8 : 0) | ((y == a.y) ? 4 : 0) | ((z == a.z) ? 2 : 0) | ((w == a.w) ? 1 : 0); return r; }
    __forceinline hkReal lengthSquared3() const { return x * x + y * y + z * z; }
    __forceinline void mul4(hkReal r) { x *= r; y *= r; z *= r; w *= r; }
    __forceinline void setMul4(hkReal r, const hkVector4& a) { x = r * a.x; y = r * a.y; z = r * a.z; w = r * a.w; }
    __forceinline void addMul4(hkReal r, const hkVector4& a) { x += r * a.x; y += r * a.y; z += r * a.z; w += r * a.w; }
    __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
};
struct Q4 { int a, b, c, d; };
struct hkQuaternion {
    hkVector4 m_vec;
    void setMul(const hkQuaternion& q0, const hkQuaternion& q1);   // 0061bff0
    void normalize();                                              // 0061bf20
    __forceinline hkQuaternion() {}
    __forceinline hkQuaternion(const hkQuaternion& q) { *(Q4*)this = *(const Q4*)&q; }
    __forceinline void operator=(const hkQuaternion& q) { m_vec = q.m_vec; }
};
struct hkRotation { hkVector4 m_col0, m_col1, m_col2; void set(const hkQuaternion& q); };   // 00b42520
struct hkTransform { hkRotation m_rotation; hkVector4 m_translation; };
extern const hkTransform g_hkTransformIdentity;   // 0x1164200
struct hkSweptTransform { hkVector4 m_centerOfMass0, m_centerOfMass1; hkQuaternion m_rotation0, m_rotation1; hkVector4 m_centerOfMassLocal; };
struct hkMotionState {
    hkTransform m_transform;            // +0x00
    hkSweptTransform m_sweptTransform;  // +0x40
    hkVector4 m_deltaAngle;             // +0x90
    hkReal m_objectRadius;              // +0xa0
    hkReal m_maxLinearVelocity;         // +0xa4
    hkReal m_maxAngularVelocity;        // +0xa8
};
struct hkStepInfo { hkReal m_startTime, m_endTime, m_deltaTime, m_invDeltaTime; };
static __forceinline void setRotatedDir(hkVector4& o, const hkRotation& r, const hkVector4& b) {
    const hkReal v0 = b.x; const hkReal v1 = b.y; const hkReal v2 = b.z;
    o.x = r.m_col1.x * v1 + r.m_col0.x * v0 + r.m_col2.x * v2;
    o.y = r.m_col1.y * v1 + r.m_col0.y * v0 + r.m_col2.y * v2;
    o.z = r.m_col1.z * v1 + r.m_col0.z * v0 + r.m_col2.z * v2;
    o.w = 0.0f;
}
static __forceinline void calcTransAtT1(const hkSweptTransform& s, hkTransform& out) {
    const hkQuaternion& qt = s.m_rotation1;
    out.m_rotation.set(qt);
    hkVector4 centerShift;
    setRotatedDir(centerShift, out.m_rotation, s.m_centerOfMassLocal);
    out.m_translation.setSub4(s.m_centerOfMass1, centerShift);
}

// FUNCTION: 00ad9270
void hkSweptTransformUtil_stepMotionState(const hkStepInfo& info, hkVector4& linearVelocity, hkVector4& angularVelocity, hkMotionState& motionState)
{
    {
        hkVector4 absLin; absLin.setAbs4(linearVelocity);
        hkVector4 absAng; absAng.setAbs4(angularVelocity);
        int mask = absLin.compareLess(1e6f).getMask() & absAng.compareLess(1e6f).getMask();
        mask &= linearVelocity.compareEqual4(linearVelocity).getMask() & angularVelocity.compareEqual4(angularVelocity).getMask();
        if ((mask & hkVector4Comparison::MASK_XYZ) != hkVector4Comparison::MASK_XYZ) {
            linearVelocity = g_hkTransformIdentity.m_rotation.m_col0;
            angularVelocity = g_hkTransformIdentity.m_rotation.m_col0;
        }
    }
    motionState.m_sweptTransform.m_centerOfMass0 = motionState.m_sweptTransform.m_centerOfMass1;
    motionState.m_sweptTransform.m_centerOfMass0(3) = info.m_startTime;
    hkReal linVelSq = linearVelocity.lengthSquared3();
    if (linVelSq > motionState.m_maxLinearVelocity * motionState.m_maxLinearVelocity) {
        hkReal f = motionState.m_maxLinearVelocity * hkMath::sqrtInverse(linVelSq);
        linearVelocity.mul4(f);
    }
    motionState.m_sweptTransform.m_centerOfMass1.addMul4(info.m_deltaTime, linearVelocity);
    motionState.m_sweptTransform.m_centerOfMass1(3) = info.m_invDeltaTime;
    hkQuaternion newRotation = motionState.m_sweptTransform.m_rotation1;
    motionState.m_sweptTransform.m_rotation0 = newRotation;
    hkReal angle;
    {
        hkQuaternion dq; dq.m_vec.setMul4(info.m_deltaTime * 0.5f, angularVelocity);
        const hkReal pi = 3.14159265358979f;
        hkReal dx2 = hkReal(dq.m_vec.lengthSquared3()) * (4.0f / (pi * pi));
        const hkReal a = 0.822948f;
        const hkReal b = 0.130529f;
        const hkReal c = 0.044408f;
        const hkReal maxAnglePerStep = hkMath::min2<hkReal>(0.9f, info.m_deltaTime * motionState.m_maxAngularVelocity);
        if (dx2 <= maxAnglePerStep * maxAnglePerStep) {
            const hkReal dx4 = dx2 * dx2;
            const hkReal w = 1.0f - a * dx2 - b * dx4 - c * dx2 * dx4;
            dq.m_vec(3) = w;
        } else {
            hkReal factor = maxAnglePerStep * hkMath::sqrtInverse(dx2);
            angularVelocity.mul4(factor);
            dq.m_vec.mul4(factor);
            dx2 = maxAnglePerStep * maxAnglePerStep;
            const hkReal dx4 = dx2 * dx2;
            const hkReal w = 1.0f - a * dx2 - b * dx4 - c * dx2 * dx4;
            dq.m_vec(3) = w;
        }
        newRotation.setMul(dq, newRotation);
        newRotation.normalize();
        motionState.m_deltaAngle.setAdd4(dq.m_vec, dq.m_vec);
        angle = hkMath::sqrt(dx2) * pi;
        motionState.m_deltaAngle(3) = angle;
    }
    motionState.m_sweptTransform.m_rotation1 = newRotation;
    calcTransAtT1(motionState.m_sweptTransform, motionState.m_transform);
}

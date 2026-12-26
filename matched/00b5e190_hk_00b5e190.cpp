// STATUS: MATCH
// Havok-style pos/rot interpolation setup (x87): dq = q1*q0^-1, axis*angle*t; `a = getAngle(); a *= t;` fixes the last mul4.
// FLAGS: /O2 /Gy
// DOES: [Math] Works out the speed of movement and (nearly) of turning that leads from one place to another in a time.
// NAME: hkMotionInterpolation_SetApprox_00b5e190
#include <math.h>

namespace hkMath {
    inline float fabs(float r) { return fabsf(r); }
}

struct hkVector4 {
    float x, y, z, w;
    void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    void mul4(float s) { x *= s; y *= s; z *= s; w *= s; }
    void setMul4(float s, const hkVector4& v) { x = v.x * s; y = v.y * s; z = v.z * s; w = v.w * s; }
    void setNeg4(const hkVector4& v) { x = -v.x; y = -v.y; z = -v.z; w = -v.w; }
    void setZero4() { x = y = z = w = 0.0f; }
};

struct __declspec(align(16)) hkQuaternion {
    hkVector4 m_vec;
    void operator=(const hkQuaternion& q) { m_vec = q.m_vec; }
    void setMulInverse(const hkQuaternion& a, const hkQuaternion& b);
    void normalize();
    void getAxis(hkVector4& axis) const;
    float getAngle() const;
    float getReal() const { return m_vec.w; }
};

struct Interp {
    hkVector4 m_pos;
    hkQuaternion m_rot;
    hkVector4 m_dpos;
    hkVector4 m_drot;
    void set(const hkVector4& p0, const hkQuaternion& q0, const hkVector4& p1, const hkQuaternion& q1, float t);
};

// FUNCTION: 00b5e190
void Interp::set(const hkVector4& p0, const hkQuaternion& q0, const hkVector4& p1, const hkQuaternion& q1, float t)
{
    m_pos = p0;
    m_dpos.setSub4(p1, p0);
    m_dpos.mul4(t);
    m_rot = q0;
    hkQuaternion dq;
    dq.setMulInverse(q1, q0);
    m_drot.setMul4(2.0f * t, dq.m_vec);
    if (dq.m_vec.w < 0)
        m_drot.setNeg4(m_drot);
}

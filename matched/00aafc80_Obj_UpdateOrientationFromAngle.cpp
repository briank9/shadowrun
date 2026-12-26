// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Turns the axle of a wheel constraint around the steering axis by an angle.
// NAME: hkWheelConstraintData_setSteeringAngle
#include <math.h>
#pragma intrinsic(sqrt, sin)
typedef float hkReal;
namespace hkMath {
    inline hkReal sin(hkReal r) { return (hkReal)::sin(r); }
    inline hkReal sqrt(hkReal r) { return (hkReal)::sqrt(r); }
}
struct __declspec(align(16)) hkVector4 {
    float v[4];
    float& operator()(int i) { return v[i]; }
    const float& operator()(int i) const { return v[i]; }
    void set(float a, float b, float c, float d) { v[0] = a; v[1] = b; v[2] = c; v[3] = d; }
    void setCross(const hkVector4& v1, const hkVector4& v2) { const float* p = v1.v; const float* q = v2.v;
        const float nx = v2(2) * v1.v[1] - q[1] * p[2];
        const float ny = v1(2) * q[0] - q[2] * p[0];
        const float nz = q[1] * v1(0) - v2(0) * p[1];
        set(nx, ny, nz, 0.0f);
    }
    void setMul4(hkReal s, const hkVector4& a) { v[0] = a(0) * s; v[1] = a(1) * s; v[2] = a(2) * s; v[3] = a(3) * s; }
    void addMul4(hkReal s, const hkVector4& a) { v[0] += a(0) * s; v[1] += a(1) * s; v[2] += a(2) * s; v[3] += a(3) * s; }
    void operator=(const hkVector4& a) { v[0] = a(0); v[1] = a(1); v[2] = a(2); v[3] = a(3); }
};
struct hkRotation { hkVector4 col[3]; };

struct hkWheelConstraintData {
    char pad[0x100];
    hkRotation m_steeringRot;     // +100
    char pad2[0x10];              // +130
    hkVector4 m_initialAxle;      // +140
    hkVector4 m_steeringAxis;     // +150
    void setSteeringAngle(hkReal angle);
};

// FUNCTION: 00aafc80
void hkWheelConstraintData::setSteeringAngle(hkReal angle) {
    hkReal sinA = hkMath::sin(angle);
    hkVector4 perp; perp.setCross(m_steeringAxis, m_initialAxle);
    hkReal cosA = hkMath::sqrt(1.0f - sinA * sinA);
    hkVector4 axle;
    axle.setMul4(cosA, m_initialAxle);
    axle.addMul4(sinA, perp);
    m_steeringRot.col[0] = axle;
    m_steeringRot.col[2].setCross(axle, m_steeringAxis);
}

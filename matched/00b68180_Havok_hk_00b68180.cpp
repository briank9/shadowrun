// STATUS: 99.3% left: operand order of the two products with the x component of the surface normal in the first of the two cross products by it (4 x87 instructions)
// FLAGS: /O2 /Gy
// NAME: Havok::hk_00b68180
// SIZE: 1153
// FUNCTION: 00b68180
// hkCharacterMovementUtil::calculateMovement (stock Havok).
#include <math.h>
typedef float hkReal;
typedef float hkSimdReal;
struct hkRotation;
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void operator=(const hkVector4& a) { x = a.x; y = a.y; z = a.z; w = a.w; }
    __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    __forceinline void add4(const hkVector4& a) { x += a.x; y += a.y; z += a.z; w += a.w; }
    __forceinline void mul4(hkSimdReal s) { x *= s; y *= s; z *= s; w *= s; }
    __forceinline void addMul4(hkSimdReal s, const hkVector4& a) { x += s * a.x; y += s * a.y; z += s * a.z; w += s * a.w; }
    __forceinline hkSimdReal dot3(const hkVector4& a) const { return (x * a.x) + (y * a.y) + (z * a.z); }
    __forceinline hkSimdReal lengthSquared3() const { return dot3(*this); }
    __forceinline static hkReal sqrtInverse(hkReal s) { return 1.0f / sqrtf(s); }
    __forceinline hkSimdReal lengthInverse3() const { const hkReal l = lengthSquared3(); return l != 0.0f ? sqrtInverse(l) : 0.0f; }
    __forceinline void normalize3() { mul4(lengthInverse3()); }
    __forceinline void setCross(const hkVector4& a, const hkVector4& b) { set(a(1) * b.z - a(2) * b.y, a(2) * b.x - a(0) * b.z, b.y * a.x - a.y * b(0), 0.0f); }
    void setRotatedDir(const hkRotation& r, const hkVector4& v);          // 0xb3c0c0
    void setRotatedInverseDir(const hkRotation& r, const hkVector4& v);   // 0xb3c140
};
struct hkRotation {
    hkVector4 m_col0, m_col1, m_col2;
    __forceinline void setCols(const hkVector4& a, const hkVector4& b, const hkVector4& c) { m_col0 = a; m_col1 = b; m_col2 = c; }
};
struct hkMovementUtilInput {
    hkReal m_gain;                  // 0x00
    hkVector4 m_forward;            // 0x10
    hkVector4 m_up;                 // 0x20
    hkVector4 m_surfaceNormal;      // 0x30
    hkVector4 m_velocity;           // 0x40
    hkVector4 m_desiredVelocity;    // 0x50
    hkReal m_maxVelocityDelta;      // 0x60
    hkVector4 m_surfaceVelocity;    // 0x70
};

void hkCharacterMovementUtil_calculateMovement(const hkMovementUtilInput& input, hkVector4& velocityOut)
{
    hkRotation surfaceFrame;
    {
        hkVector4 binorm;
        binorm.setCross(input.m_forward, input.m_up);
        if (binorm.lengthSquared3() < 1.1920929e-07f)
            return;
        binorm.normalize3();
        hkVector4 tangent;
        tangent.setCross(binorm, input.m_surfaceNormal);
        tangent.normalize3();
        binorm.setCross(tangent, input.m_surfaceNormal);
        binorm.normalize3();
        surfaceFrame.setCols(tangent, binorm, input.m_surfaceNormal);
    }
    hkVector4 relative;
    relative.setSub4(input.m_velocity, input.m_surfaceVelocity);
    relative.setRotatedInverseDir(surfaceFrame, relative);
    hkVector4 diff;
    diff.setSub4(input.m_desiredVelocity, relative);
    hkReal len2 = diff.lengthSquared3();
    if (input.m_gain * len2 > (hkReal)(input.m_maxVelocityDelta * input.m_maxVelocityDelta)) {
        diff.normalize3();
        diff.mul4(input.m_maxVelocityDelta / input.m_gain);
    }
    relative.addMul4(input.m_gain, diff);
    velocityOut.setRotatedDir(surfaceFrame, relative);
    velocityOut.add4(input.m_surfaceVelocity);
}

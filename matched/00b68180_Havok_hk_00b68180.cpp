// STATUS: 80.2% stock hkCharacterMovementUtil::calculateMovement; x87 operand order of the cross products left
// NOTE: J_ and the self-assigns after normalize3 are no-code knobs that steer the x87 operand order.
// FUNCTION: 00b68180
// NAME: Havok::hk_00b68180
// SIZE: 1153
// FLAGS: /O2 /Gy
// hkCharacterMovementUtil::calculateMovement (stock Havok).
#include <math.h>
typedef float hkReal;
template<class T> __forceinline T J_(T x) { return x ? x : x; }
struct hkRotation;
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkVector4() {}
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
    __forceinline void setCross(const hkVector4& v1, const hkVector4& v2) {
        const hkReal nx = v1.y * v2.z - v1.z * v2.y;
        const hkReal ny = v1.z * v2.x - v1.x * v2.z;
        const hkReal nz = v1.x * v2.y - v1.y * v2.x;
        set(nx, ny, nz, 0.0f);
    }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    __forceinline void add4(const hkVector4& a) { x += a.x; y += a.y; z += a.z; w += a.w; }
    __forceinline void mul4(hkReal rs) { const hkReal& r = rs; x = r * J_(&x)[0]; y *= r; z *= r; (*this)(3) *= r; }
    __forceinline void addMul4(hkReal rs, const hkVector4& a) { const hkReal& r = rs; x += r * a.x; y += r * a.y; z += r * a.z; w += r * a.w; }
    __forceinline hkReal dot3(const hkVector4& a) const { return (x * a.x) + (y * a.y) + (z * a.z); }
    __forceinline hkReal lengthSquared3() const { return dot3(*this); }
    __forceinline hkReal lengthInverse3() const {
        hkReal lsq = lengthSquared3(); hkReal inv; if (lsq != 0.0f) inv = 1.0f / sqrtf(lsq); else inv = 0.0f; return inv;

    }
    __forceinline void normalize3() { mul4(lengthInverse3()); }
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

__forceinline hkReal sq(hkReal a) { return a * a; }
void hkCharacterMovementUtil_calculateMovement(const hkMovementUtilInput& input, hkVector4& velocityOut)
{
    hkRotation surfaceFrame;
    {
        hkVector4 binorm;
        binorm.setCross(input.m_forward, input.m_up);
        if (binorm.lengthSquared3() < 1.1920929e-07f)
            return;
        binorm.normalize3();
        binorm.x = binorm.x;
        hkVector4 tangent;
        tangent.setCross(binorm, input.m_surfaceNormal);
        tangent.normalize3();
        tangent.x = tangent.x;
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

// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Math] Tells whether four values have the length 1 within a tolerance.
// NAME: hkVector4_isNormalized4
// hkVector4::isNormalized4 (sister of 00b3be80 isNormalized3)
extern "C" double __cdecl fabs(double);
#pragma intrinsic(fabs)

struct hkBool {
    char m_bool;
    hkBool() {}
    hkBool(bool b) { m_bool = (char)b; }
    operator bool() const { return m_bool != 0; }
};

namespace hkMath {
    inline float fabs(float r) { return (float)::fabs(r); }
}

struct hkVector4 {
    float x, y, z, w;
    hkBool isOk4() const;                  // 0xb3be40
    float lengthSquared4() const { return x * x + y * y + z * z + w * w; }
    hkBool isNormalized4(float eps) const;
};

// FUNCTION: 00b3bf10
hkBool hkVector4::isNormalized4(float eps) const
{
    if (isOk4()) {
        float lenSqrd = lengthSquared4();
        return hkMath::fabs(lenSqrd - 1.0f) < eps;
    }
    return false;
}

// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Math] Tells whether a vector has the length 1 within a tolerance.
// NAME: hkVector4_isNormalized3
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
    hkBool isOk3() const;
    float lengthSquared3() const { return x * x + y * y + z * z; }
    hkBool isNormalized3(float eps) const;
};

// FUNCTION: 00b3be80
hkBool hkVector4::isNormalized3(float eps) const
{
    if (isOk3()) {
        float lenSqrd = lengthSquared3();
        return hkMath::fabs(lenSqrd - 1.0f) < eps;
    }
    return false;
}

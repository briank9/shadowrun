// STATUS: MATCH
// DOES: [Math] Returns 1 when the four parts of two vectors differ by no more than a limit for each part.
// NAME: Vector4_IsWithinTolerance

namespace hkMath {
    inline float fabs(float r) { unsigned rv = (*(unsigned*)&r) & 0x7fffffff; return *(float*)&rv; }
}

struct hkVector4 {
    float x, y, z, w;
    int withinTolerance(const hkVector4& v, const hkVector4& tol) const;
};

// FUNCTION: 00bbb800
int hkVector4::withinTolerance(const hkVector4& v, const hkVector4& tol) const
{
    if (hkMath::fabs(x - v.x) <= tol.x &&
        hkMath::fabs(y - v.y) <= tol.y &&
        hkMath::fabs(z - v.z) <= tol.z &&
        hkMath::fabs(w - v.w) <= tol.w)
        return 1;
    return 0;
}

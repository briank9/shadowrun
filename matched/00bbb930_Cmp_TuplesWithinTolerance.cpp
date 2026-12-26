// STATUS: MATCH
// DOES: [Math] Returns 1 when six pairs of vectors differ by no more than a limit.
// NAME: SixVectors_AreWithinTolerance
namespace hkMath {
    inline float fabs(float r) { unsigned rv = (*(unsigned*)&r) & 0x7fffffff; return *(float*)&rv; }
}

struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    void setAll(float v) { x = v; y = v; z = v; w = v; }
    bool withinTolerance(const hkVector4& v, const hkVector4& tol) const
    {
        if (hkMath::fabs(x - v.x) <= tol.x &&
            hkMath::fabs(y - v.y) <= tol.y &&
            hkMath::fabs(z - v.z) <= tol.z &&
            hkMath::fabs(w - v.w) <= tol.w)
            return true;
        return false;
    }
};

struct Tuple6 {
    hkVector4 v[6];
};

// FUNCTION: 00bbb930
bool Cmp_TuplesWithinTolerance(const Tuple6& a, const Tuple6& b, float eps)
{
    hkVector4 tol;
    tol.setAll(eps);
    for (int i = 0; i < 6; i++) {
        if (!a.v[i].withinTolerance(b.v[i], tol))
            return false;
    }
    return true;
}

// STATUS: MATCH - file-static function, vector in esi; by-value getters in lengthSquared3, the square root goes through a double, each branch has its own mul4
// FUNCTION: 00b44dd0
// FLAGS: /O2 /Gy
// DOES: [Animation] Keeps the length of a vector between two limits and returns how it compares with the lower one.
// NAME: hkVector4_clampLengthRatio_00b44dd0
extern "C" double sqrt(double);
#pragma intrinsic(sqrt)
static __forceinline float hkSqrt(float r) { return (float)sqrt(r); }
struct Vec4b4 {
    float x, y, z, w;
    __forceinline float X() const { return x; }
    __forceinline float Y() const { return y; }
    __forceinline float Z() const { return z; }
    __forceinline float lengthSquared3() const { return X() * X() + Y() * Y() + Z() * Z(); }
    __forceinline void mul4(const float& s) { x *= s; y *= s; z *= s; w *= s; }
};
// Keeps the vector's length between minLen and maxLen; returns lengthSquared / minLen^2.
static __declspec(noinline) float clampLengthRatio(Vec4b4* v, float minLen, float maxLen)
{
    float lenSq = v->lengthSquared3();
    float minSq = minLen * minLen;
    float ratio = lenSq / minSq;
    if (lenSq > minSq) {
        float maxSq = maxLen * maxLen;
        if (maxSq > lenSq) {
            double scale = hkSqrt(minSq / lenSq);
            v->mul4((float)scale);
        } else {
            v->mul4(minLen * maxLen / lenSq);
        }
    }
    return ratio;
}
Vec4b4* NextVector();
float clampLengthRatioUser(float a, float b) { return clampLengthRatio(NextVector(), a, b); }

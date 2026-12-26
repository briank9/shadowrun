// STATUS: MATCH - lengthSquared3 through by-value X()/Y()/Z() getters turns the inlined mul4 z term into fld st(0); fmul [z]
// FUNCTION: 00b44d50
// FLAGS: /O2 /Gy
// DOES: [Animation] Shortens a vector to a largest length.
// NAME: hkVector4_clampLength_00b44d50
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
static __declspec(noinline) void clampLength(Vec4b4* v, float maxLen)
{
    float lenSq = v->lengthSquared3();
    float maxSq = maxLen * maxLen;
    if (lenSq > maxSq) {
        float inv = 1.0f / hkSqrt(lenSq);
        v->mul4(inv * maxLen);
    }
}
Vec4b4* NextVector();
void clampLengthUser(float m) { clampLength(NextVector(), m); }

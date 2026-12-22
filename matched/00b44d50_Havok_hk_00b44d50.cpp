// STATUS: 96.9% - parameter count fixed (file-static, vector in esi); one operand order left: fld [z]; fmul st(1) for fld st(0); fmul [z]
// FLAGS: /O2 /Gy
extern "C" double sqrt(double);
#pragma intrinsic(sqrt)
struct Vec4b4 { float x, y, z, w; __forceinline void mul4(const float& s) { x *= s; y *= s; z *= s; w *= s; } __forceinline float lengthSquared3() const { return x * x + y * y + z * z; } };
// FUNCTION: 00b44d50
static __declspec(noinline) void clampLength(Vec4b4* v, float maxLen)
{
    float lenSq = v->lengthSquared3();
    float maxSq = maxLen * maxLen;
    if (lenSq > maxSq) {
        float inv = 1.0f / (float)sqrt(lenSq);
        v->mul4(inv * maxLen);
    }
}
Vec4b4* NextVector();
void clampLengthUser(float m) { clampLength(NextVector(), m); }

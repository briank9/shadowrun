// STATUS: MATCH with Havok's float to int rounding as inline assembly (cl only gives a 64-bit fistp, the original has fistp dword)
// DOES: [Havok] Measures how the FPU rounds a float to an integer: halves the range between 10 and 11 until it finds the point where the result becomes 11, and returns the distance of that point from 11.
// NOTE: the rounding is Havok's hkToIntFast, inline assembly in the original (fistp dword without fldcw); see docs/INLINE_ASM.md
// COMPILER: RTM
// FLAGS: /O2 /Gy
struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    void setAll(float s) { x = s; y = s; z = s; w = s; }
    float& operator()(int i) { return (&x)[i]; }
    void setAdd4(const hkVector4& a, const hkVector4& b) {
        x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w;
    }
    void mul4(const hkVector4& a) {
        x = a.x * x; y = a.y * y; z = a.z * z; w = a.w * w;
    }
};

static __forceinline int hkToIntFast(float r)
{
    int i;
    // INLINE ASM: Havok rounding
    __asm {
        fld r
        fistp i
    }
    return i;
}

static __forceinline void Vec4_ScaledSum(const hkVector4& a, const hkVector4& b, const hkVector4& c, int* out)
{
    hkVector4 t;
    t.setAdd4(a, b);
    t.mul4(c);
    out[0] = hkToIntFast(t(0));
    out[1] = hkToIntFast(t(1));
    out[2] = hkToIntFast(t(2));
    out[3] = hkToIntFast(t(3));
}
extern const hkVector4 g_hkZero;
// FUNCTION: 00b3efd0
float FUN_00b3efd0()
{
    float lo = 10.0f;
    float hi = 11.0f;
    for (int i = 23; i != 0; --i) {
        float mid = (hi + lo) * 0.5;
        hkVector4 a; a.setAll(mid);
        hkVector4 one; one.setAll(1.0f);
        int r[4];
        Vec4_ScaledSum(a, g_hkZero, one, r);
        if ((unsigned)r[0] < 11)
            lo = mid;
        else
            hi = mid;
    }
    return (hi + lo) * 0.5 - 11.0;
}

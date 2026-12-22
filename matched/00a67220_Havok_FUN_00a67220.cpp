// STATUS: MATCH - lengthSquared3 through by-value X()/Y()/Z() getters turns the mul4 z term into fld st(0); fmul [z]
// FUNCTION: 00a67220
// FLAGS: /O2 /Gy
// COMPILER: RTM

extern "C" double __cdecl sqrt(double x);

struct Vec4_a67220 {
    float x;
    float y;
    float z;
    float w;
    __forceinline float X() const { return x; } __forceinline float Y() const { return y; } __forceinline float Z() const { return z; }
    void normalize3();
};

void Vec4_a67220::normalize3() {
    float lenSq = X() * X() + Y() * Y() + Z() * Z();
    float invLen;
    if (lenSq != 0.0f) {
        float len = (float)sqrt((double)lenSq);
        invLen = 1.0f / len;
    } else {
        invLen = 0.0f;
    }
    x *= invLen;
    y *= invLen;
    z *= invLen;
    w *= invLen;
}

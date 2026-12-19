// FUNCTION: 00a67220
// FLAGS: /O2 /Gy
// COMPILER: RTM

extern "C" double __cdecl sqrt(double x);

struct Vec4_a67220 {
    float x;
    float y;
    float z;
    float w;
    void normalize3();
};

void Vec4_a67220::normalize3() {
    float lenSq = x * x + y * y + z * z;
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

// STATUS: MATCH
// DOES: [Physics] Sets the standard values for creating a character in the physics world, such as y as the upward axis and 90 degrees as the steepest slope.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
struct Vec4 { float x, y, z, w; Vec4() {} __forceinline Vec4(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
 __forceinline void set(float a, float b, float c, float d = 0.0f) { x = a; y = b; z = c; w = d; } };
struct CharInfo {
    Vec4 a, b;
    float f20, f24, f28, f2c; Vec4 up; float f40, f44; int i48; float f4c, f50; int i54; float f58, f5c, f60, f64, f68; int i6c; unsigned char b70;
    CharInfo();
};
// FUNCTION: 006285a0
CharInfo::CharInfo() {
    a.set(0.0f, 0.0f, 0.0f); b.set(0.0f, 0.0f, 0.0f);
    f20 = 1.0f; f24 = 0.0f; f28 = 0.1f;
    up.set(0.0f, 1.0f, 0.0f);
    f4c = 0.05f; f40 = 0.0f; f44 = 0.0f; i48 = 0;
    f50 = 10.0f; i54 = 4; f58 = 10.0f; f5c = 3.40282e+38f; f60 = 0.0f; f64 = 1.5707964f; f68 = 1.0f;
    i6c = 10; b70 = 0;
}

// STATUS: 92.8% operand load order of the second product in r0.y
// DOES: [Math] Builds a 4x3 frame from two axes, their cross product and a position.
// FLAGS: /O2 /Gy /arch:SSE2
// FUNCTION: 006ac3c0

struct Vec3 {
    float x, y, z;
};

struct Frame4 {
    Vec3 r0;
    Vec3 r1;
    Vec3 r2;
    Vec3 r3;

    Frame4(const Vec3& a, const Vec3& b, const Vec3& c);
};

Frame4::Frame4(const Vec3& a, const Vec3& b, const Vec3& c) {
    const float* pa = &a.x; const float* pb = &b.x;
    r0.x = pa[1] * b.z - pa[2] * b.y;
    r0.y = b.x * a.z - a.x * b.z;
    r0.z = a.x * b.y - a.y * b.x;
    r1.x = a.x; r1.y = a.y; r1.z = a.z; r2.x = b.x; r2.y = b.y; r2.z = b.z;
    r3.x = c.x; r3.y = c.y; r3.z = c.z;
}

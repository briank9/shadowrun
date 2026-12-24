extern "C" void _ReadWriteBarrier(void);
// STATUS: MATCH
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
    const Vec3& v = b; const Vec3& u = a;
    r0.x = u.y * v.z - a.z * b.y;
    r0.y = v.x * u.z - v.z * u.x;
    r0.z = u.x * v.y - a.y * b.x;
    r1.x = a.x; r1.y = a.y; r1.z = a.z; r2.x = b.x; r2.y = b.y; r2.z = b.z;
    r3.x = c.x; r3.y = c.y; r3.z = c.z;
}

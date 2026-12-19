// STATUS: 85.6%
// FUNCTION: 006ac3c0
// FLAGS: /O2 /Gy /arch:SSE2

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
    r0.x = (float)((double)a.y * (double)b.z - (double)a.z * (double)b.y);
    r0.y = (float)((double)b.x * (double)a.z - (double)b.z * (double)a.x);
    r0.z = (float)((double)a.x * (double)b.y - (double)a.y * (double)b.x);
    r1.x = a.x; r1.y = a.y; r1.z = a.z;
    r2.x = b.x; r2.y = b.y; r2.z = b.z;
    r3.x = c.x; r3.y = c.y; r3.z = c.z;
}

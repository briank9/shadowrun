// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Camera] Works out the area of the screen that a box of the world covers and how many of its corners are in view.
// NAME: Elemental::Camera::ProjectBoxBounds
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    void Set(float a, float b, float c) { x = a; y = b; z = c; }
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct Box {
    Vec3 mn, mx;
};
#define FM 3.402823466e+38F

struct Camera {
    char pad[0xa0];
    float m[8];
    bool ProjectPoint(const Vec3& p, Vec3& screen) const;
    int Bounds(const Box& b, Vec3& mn, Vec3& mx) const;
};

__declspec(noinline) bool Camera::ProjectPoint(const Vec3& p, Vec3& screen) const
{
    float w = m[0] * p.x + m[1];
    if (w < m[2]) return false;
    screen.x = w; screen.y = m[3]; screen.z = m[4];
    return true;
}

// NOTE: ProjectPoint is a noinline stand-in body (as in 00541220): it leaves edx alone, so mn stays in edx across the call.
// FUNCTION: 00541010
int Camera::Bounds(const Box& b, Vec3& mn, Vec3& mx) const {
    Vec3 c[8];
    c[0] = Vec3(b.mn.x, b.mn.y, b.mn.z);
    c[1] = Vec3(b.mn.x, b.mn.y, b.mx.z);
    c[2] = Vec3(b.mn.x, b.mx.y, b.mn.z);
    c[3] = Vec3(b.mn.x, b.mx.y, b.mx.z);
    c[4] = Vec3(b.mx.x, b.mn.y, b.mn.z);
    c[5] = Vec3(b.mx.x, b.mn.y, b.mx.z);
    c[6] = Vec3(b.mx.x, b.mx.y, b.mn.z);
    c[7] = Vec3(b.mx.x, b.mx.y, b.mx.z);
    mn.Set(FM, FM, FM); mx.Set(-FM, -FM, -FM);
    int n = 0;
    for (int i = 0; i < 8; ++i) {
        Vec3 v;
        if (ProjectPoint(c[i], v)) {
            if (v.x < mn.x) mn.x = v.x;
            if (v.y < mn.y) mn.y = v.y;
            if (v.z < mn.z) mn.z = v.z;
            if (v.x > mx.x) mx.x = v.x;
            if (v.y > mx.y) mx.y = v.y;
            if (v.z > mx.z) mx.z = v.z;
            ++n;
        }
    }
    return n;
}

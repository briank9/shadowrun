// STATUS: MATCH
// DOES: [Network] Constructor of a tracked position with its start place, speed, time and four limits.
// NAME: PositionTrack_ctor
struct Member80 {
    int d[5];
    Member80(int n, float f);
};

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};

struct Seg {
    Vec3 a, b;
    float c; int pad;
    double d;
    int e; int pad2;
    Seg() {}
    Seg(const Vec3& x, const Vec3& y, double t) : a(x), b(y), d(t), c(0.0f), e(0) {}
    Seg& operator=(const Seg& o) { a = o.a; b = o.b; d = o.d; c = o.c; e = o.e; return *this; }
};

struct Pose {
    int f0;
    float f4;
    double d8;
    Seg s10;
    float f40, f44, f48; int pad4c;
    Seg s50;
    Member80 m80;
    Vec3 v94;
    Vec3 va0;
    int padac;
    double db0, db8;
    char fc0;
    int fc4;
    float fc8, fcc, fd0;
    int fd4;
    double dd8, de0;
    int fe8; int padec;
    double df0;
    int ff8;
    Pose(const Vec3* p1, const Vec3* p2, double t, float a, float b, float c, float d);
};

// FUNCTION: 00bcad20
Pose::Pose(const Vec3* p1, const Vec3* p2, double t, float a, float b, float c, float d)
    : m80(0x28, 0.0f)
{
    fd4 = 1;
    f4 = a;
    f40 = b; f44 = c; f48 = d;
    s10 = Seg(*p1, *p2, t);
    s50 = s10;
    v94 = *p1;
    va0 = *p1;
    db0 = t;
    d8 = t;
    db8 = t;
    fcc = f48;
    dd8 = -1.0;
    de0 = 1.0;
    fd0 = 0.0f;
    fe8 = 0;
    df0 = 0.0;
    ff8 = 0;
    f0 = 0;
    fc0 = 0;
    fc4 = 0;
    fc8 = 0.0f;
}

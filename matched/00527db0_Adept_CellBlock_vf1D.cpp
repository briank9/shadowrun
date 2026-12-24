// STATUS: MATCH
// DOES: [Rendering] Draws the cells of a grid that lie in the field of view.
// NAME: Adept::CellBlock::Draw
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
    void operator*=(float s) { x *= s; y *= s; z *= s; }
};
inline Vec3 operator+(const Vec3& a, const Vec3& b) { return Vec3(a.x + b.x, a.y + b.y, a.z + b.z); }
inline Vec3 operator-(const Vec3& a, const Vec3& b) { return Vec3(a.x - b.x, a.y - b.y, a.z - b.z); }
inline Vec3& operator+=(Vec3& a, const Vec3& b) { a.x += b.x; a.y += b.y; a.z += b.z; return a; }
inline Vec3& operator-=(Vec3& a, const Vec3& b) { a.x -= b.x; a.y -= b.y; a.z -= b.z; return a; }
inline Vec3 operator*(const Vec3& a, float s) { const float& e5_0 = s; /* no-code dummy ref: sets addsd roles of c[0].x */ Vec3 r(a); r *= s; return r; }

struct CellInfo {
    char pad_0[0x48];
    float f48;
    float f4c;
    float pad_50;
    float f54;
    float f58;
};

struct CellObj {
    char pad_0[0x30];
    Vec3 axisU;
    Vec3 axisV;
    Vec3 dir;
    Vec3 pos;
    char pad_60[0x220 - 0x60];
    CellInfo* info;
};

struct Quad {
    Vec3 center;
    Vec3 c[4];
};

struct CellBlock {
    char pad_0[0x124];
    bool b128;
    bool b129;
    virtual void vf1D(CellObj* o, int p, int z);
    void RecursiveSplitTest(CellObj* o, int p, Quad* q, int a, int b, bool f0, bool f1);
};

// FUNCTION: 00527db0
void CellBlock::vf1D(CellObj* o, int p, int z)
{
    CellInfo* inf = o->info;
    float s = inf->f58;
    Vec3 u = o->axisU;
    Vec3 v = o->axisV;
    float const& a = inf->f48 * s / inf->f54;
    u *= a;
    float b = inf->f4c * s / inf->f54;
    v *= b;
    Vec3 ds = o->dir * s;
    Quad q;
    q.center = o->pos;
    Vec3* c = q.c;
    c[0] = q.center; c[0] += ds;
    c[1] = c[0]; c[1] += v;
    c[2] = c[0]; c[2] -= v;
    c[3] = c[2];
    c[0] = c[1]; c[0] -= u;
    c[1] += u;
    c[2] -= u;
    c[3] += u;
    RecursiveSplitTest(o, p, &q, 0, 0, b128, b129);
}

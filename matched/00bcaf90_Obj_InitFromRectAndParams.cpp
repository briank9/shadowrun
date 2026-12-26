// STATUS: MATCH
// DOES: [Network] Constructor of a tracked rotation with its start value, time and four limits.
// NAME: QuatTrack_ctor
struct Member90 {
    int d[8];
    Member90(int n, float f);
};

struct __declspec(align(16)) V4 {
    float x, z, w, y;
    V4() {}
    V4(const V4& o) : x(o.x), z(o.z), w(o.w), y(o.y) {}
    V4& operator=(const V4& o) { x = o.x; z = o.z; w = o.w; y = o.y; return *this; }
    void Set(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
};

struct Seg {
    V4 lo, hi;
    float c; int pad;
    double d;
    int e; int pad2[3];
    Seg() {}
    Seg(const V4& l, const V4& h, double t) : lo(l), hi(h) { e = 0; d = t; c = 0.0f; }
    Seg& operator=(const Seg& o) { lo = o.lo; hi = o.hi; d = o.d; c = o.c; e = o.e; return *this; }
};

struct Rec {
    V4 v;
    Seg s10;
    Seg s50;
    Member90 m90;
    V4 vb0;
    V4 vc0;
    double dd0, dd8, de0;
    float fe8, fec;
    int ff0;
    Rec(const V4& p1, const V4& p2, double t, float a, float b, float c, float d);
};

// FUNCTION: 00bcaf90
Rec::Rec(const V4& p1, const V4& p2, double t, float a, float b, float c, float d)
    : m90(0x28, 0.0f), ff0(1)
{
    v.Set(a, b, c, d);
    s50 = Seg(p1, p2, t);
    s10 = s50;
    vb0 = p1;
    vc0 = p1;
    dd0 = t;
    fe8 = v.w;
    dd8 = t;
    de0 = t;
    fec = 0.0f;
}

// STATUS: MATCH
// DOES: [Network] Constructor of a tracked angle with its start value, time and four limits.
// NAME: AngleTrack_ctor
struct Member50 {
    int d[5];
    Member50(int n, float f);
};

struct V4 { float x, y, z, w; void Set(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; } };

struct V1 {
    float x;
    V1() {}
    V1(const V1& o) : x(o.x) {}
    V1& operator=(const V1& o) { x = o.x; return *this; }
};

struct Seg {
    V1 lo, hi;
    float c; int pad;
    double d;
    int e; int pad2;
    Seg() {}
    Seg(const V1& l, const V1& h, double t) : lo(l), hi(h) { e = 0; d = t; c = 0.0f; }
    Seg& operator=(const Seg& o) { lo = o.lo; hi = o.hi; d = o.d; c = o.c; e = o.e; return *this; }
};

struct Rec {
    V4 v;
    Seg s10;
    Seg s30;
    Member50 m50;
    V1 f64, f68; int pad6c;
    double d70, d78, d80;
    float f88, f8c;
    int f90;
    V1 f94, f98;
    Rec(const V1& p1, const V1& p2, double t, float a, float b, float c, float d);
};

// FUNCTION: 00bcaeb0
Rec::Rec(const V1& p1, const V1& p2, double t, float a, float b, float c, float d)
    : m50(0x28, 0.0f), f90(1)
{
    v.Set(a, b, c, d);
    s30 = Seg(p1, p2, t);
    s10 = s30;
    f64 = p1;
    f68 = p1;
    f8c = 0.0f;
    d70 = t;
    f88 = v.w;
    d78 = t;
    d80 = t;
    f94 = p1;
    f98 = p2;
}

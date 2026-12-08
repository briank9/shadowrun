// STATUS: 78.7% only instruction scheduling differs (p2 pointer load hoisted, x87 fstp of f68/f88/f94 one slot late)
struct Member50 {
    int d[5];
    Member50(int n, float f);
};

struct V4 { float x, y, z, w; void Set(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; } };

struct Seg {
    float a, b, c; int pad;
    double d;
    int e; int pad2;
    Seg() {}
    Seg(float x, float y, double t) : a(x), b(y), d(t), c(0.0f), e(0) {}
    Seg& operator=(const Seg& o) { a = o.a; b = o.b; d = o.d; c = o.c; e = o.e; return *this; }
};

struct Rec {
    V4 v;
    Seg s10;
    Seg s30;
    Member50 m50;
    float f64, f68; int pad6c;
    double d70, d78, d80;
    float f88, f8c;
    int f90;
    float f94, f98;
    Rec(const float* p1, const float* p2, double t, float a, float b, float c, float d);
};

// FUNCTION: 00bcaeb0
Rec::Rec(const float* p1, const float* p2, double t, float a, float b, float c, float d)
    : m50(0x28, 0.0f)
{
    v.Set(a, b, c, d);
    f90 = 1;
    s30 = Seg(*p1, *p2, t);
    s10 = s30;
    f64 = *p1; f68 = *p1;
    f8c = 0.0f;
    d70 = t;
    f88 = v.w;
    d78 = t; d80 = t;
    f94 = *p1; f98 = *p2;
}

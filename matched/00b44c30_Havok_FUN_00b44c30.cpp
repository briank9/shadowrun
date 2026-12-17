// STATUS: 90.3% Havok Mat::Init: copy of two V4 + four float 1.0 stores; remaining diff is fst/mov store order (volatile variants did not help)
// FLAGS: /O2 /Gy /EHsc
struct V4 { int x, y, z, w; };
struct Mat {
    V4 a;
    V4 b;
    float f0, f1, f2, f3;
    Mat* Init(const V4& p, const V4& q);
};

// FUNCTION: 00b44c30
Mat* Mat::Init(const V4& p, const V4& q)
{
    a.x = p.x; a.y = p.y; a.z = p.z; a.w = p.w;
    b.x = q.x; b.y = q.y; b.z = q.z; b.w = q.w;
    f0 = 1.0f; f1 = 1.0f; f2 = 1.0f; f3 = 1.0f;
    return this;
}

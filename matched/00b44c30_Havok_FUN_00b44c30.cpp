// STATUS: MATCH (ref-form on f0 store (b.w store stays ahead of fst))
// FLAGS: /O2 /Gy /EHsc
// DOES: [Animation] Stores two vectors and sets four following factors to 1.
// NAME: hkVector4Pair_Init_00b44c30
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
    { float& r = f0; r = 1.0f; } f1 = 1.0f; f2 = 1.0f; f3 = 1.0f;
    return this;
}

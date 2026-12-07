// STATUS: 96.0% xmm0/xmm1 swapped on the loads of components 2-4 (first component right); float& helper keeps the store-before-load order
struct __declspec(align(16)) Vec4 { float x, y, z, w; };

struct ColorSrc {
    Vec4* Compute(Vec4* out, int arg);
};

struct Accum {
    char pad_0[0x60];
    float x, y, z, w;
    void Add(ColorSrc* src, int arg);
};
inline void Acc(float& a, const float& b) { a = (float)((double)a + (double)b); }
// FUNCTION: 006fcea0
void Accum::Add(ColorSrc* src, int arg)
{
    Vec4 tmp;
    const Vec4& v = *src->Compute(&tmp, arg);
    Acc(x, v.x); Acc(y, v.y); Acc(z, v.z); Acc(w, v.w);
}

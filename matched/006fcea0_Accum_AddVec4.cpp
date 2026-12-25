// STATUS: MATCH
// DOES: [Lights] Adds the color of a light source to a sum.
struct __declspec(align(16)) Vec4 { float x, y, z, w; };
inline Vec4* AddTo(Vec4* o, const Vec4* pa, const Vec4* pb) { o->x = pa->x + pb->x; o->y = pa->y + pb->y; o->z = pa->z + pb->z; o->w = pa->w + pb->w; return o; }

struct ColorSrc {
    Vec4* Compute(Vec4* out, int arg);
};

struct Accum {
    char pad_0[0x60];
    Vec4 c;
    void Add(ColorSrc* src, int arg);
};
// FUNCTION: 006fcea0
void Accum::Add(ColorSrc* src, int arg)
{
    Vec4 tmp;
    const Vec4& v = *src->Compute(&tmp, arg);
    AddTo(&c, &c, &v);
}

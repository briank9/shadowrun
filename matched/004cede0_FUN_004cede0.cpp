// STATUS: MATCH - old hacks removed, natural source form
// DOES: [Effects] Sets up a record with a vector of four floats, a factor and two values; the counter starts at zero.
struct V4 { float x, y, z, w; V4& operator=(const V4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; } };
struct Blk {
    float p0, p1, p2;
    float c;
    V4 v; float f;
    int a;
    int b;
    int z;
    Blk* Init(const float* src, int aa, int bb, float ff);
};
extern const float g_c0;
// FUNCTION: 004cede0
Blk* Blk::Init(const float* src, int aa, int bb, float ff) {
    a = aa;
    f = ff;
    float k = g_c0;
    b = bb;
    z = 0;
    v = *(const V4*)src;
    c = k;
    return this;
}

// STATUS: 15.8% (from twin 00b8820c)
// FLAGS: /O2 /Gy
struct Vec2820c {
    float x;
    float y;
    void Add(float* out, const float* a);
};
// FUNCTION: 00b2a8b0
void Vec2820c::Add(float* out, const float* a) {
    float* o = out ? out : out;
    o[0] = a[0] + x;
    o[1] = a[1] + y;
}

// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Math] Returns the sum of two vectors with two parts.
// NAME: XuiVec2_Add_00b8820c
struct Vec2820c {
    float x;
    float y;
    void Add(float* out, const float* a);
};
// FUNCTION: 00b8820c
void Vec2820c::Add(float* out, const float* a) {
    float* o = out ? out : out;
    o[0] = a[0] + x;
    o[1] = a[1] + y;
}

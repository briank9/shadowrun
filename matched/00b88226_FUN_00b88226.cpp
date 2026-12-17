// STATUS: 76.9% original loads b (edx) before fld [ecx]; ours loads x first (fld then mov edx)
// FLAGS: /O2 /Gy
struct Vec2b88226 {
    float x;
    float y;
    void Sub(float* out, const float* b);
};
// FUNCTION: 00b88226
void Vec2b88226::Sub(float* out, const float* b) {
    float* o = out ? out : out;
    o[0] = x - b[0];
    o[1] = y - b[1];
}

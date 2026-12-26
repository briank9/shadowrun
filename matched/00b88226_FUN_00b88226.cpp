// STATUS: MATCH (returns the out pointer + __restrict on out)
// FLAGS: /O2 /Gy
// DOES: [Math] Returns the difference of two vectors with two parts.
// NAME: XuiVec2_Subtract_00b88226
struct Vec2b88226 {
    float x;
    float y;
    float* Sub(float* __restrict out, const float* b);
};
// FUNCTION: 00b88226
float* Vec2b88226::Sub(float* __restrict out, const float* b) {
    out[0] = x - b[0];
    out[1] = y - b[1];
    return out;
}

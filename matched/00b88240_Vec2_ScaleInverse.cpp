// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Math] Divides a vector with two parts by a number.
// NAME: XuiVec2_Divide
struct Vec2 {
    float x;
    float y;
    void ScaleInverse(float* out, float d);
};

// FUNCTION: 00b88240
void Vec2::ScaleInverse(float* out, float d) {
    d = 1.0f / d;
    out[0] = x * d;
    out[1] = y * d;
}

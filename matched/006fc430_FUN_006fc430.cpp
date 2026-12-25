// STATUS: MATCH
// DOES: [Math] Divides this vector of four values by a number.
// FUNCTION: 0x006fc430
struct Vec4_006fc430 {
    float x, y, z, w;
    Vec4_006fc430& DivAssign(float s);
};
Vec4_006fc430& Vec4_006fc430::DivAssign(float s) {
    float inv = (float)(1.0 / s);
    x *= (double)inv;
    y *= (double)inv;
    z *= (double)inv;
    w *= (double)inv;
    return *this;
}

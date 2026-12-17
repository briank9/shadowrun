// STATUS: 88.6% z*s product operand order (ours s-first differs) and z loaded before the y store in the original; early-load variants did not move it
struct Vec4 {
    float x, y, z, w;
    Vec4& Scale(float s);
};
// FUNCTION: 00546ed0
Vec4& Vec4::Scale(float s) {
    x = (float)((double)x * (double)s);
    y = (float)((double)y * (double)s);
    z = (float)((double)z * (double)s);
    w = (float)((double)w * (double)s);
    return *this;
}

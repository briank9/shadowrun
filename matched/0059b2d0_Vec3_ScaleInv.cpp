// STATUS: MATCH
// DOES: [Math] Divides the vector by a number.
// FUNCTION: 0059b2d0
struct Vec3 {
    float x, y, z;
    Vec3* ScaleInv(float s);
};
Vec3* Vec3::ScaleInv(float s) {
    float const& inv = (float)(1.0 / (double)s);
    x = (float)((double)x * (double)inv);
    y = (float)((double)y * (double)inv);
    z = (float)((double)inv * (double)z);
    return this;
}

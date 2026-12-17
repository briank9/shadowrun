// STATUS: 98.1% z-component mulsd operand role differs (x/y match)
// FUNCTION: 004db980
struct Vec3 {
    float x, y, z;
    Vec3* ScaleInv(float s);
};
Vec3* Vec3::ScaleInv(float s) {
    float inv = (float)(1.0 / (double)s);
    x = (float)((double)x * (double)inv);
    y = (float)((double)y * (double)inv);
    z = (float)((double)inv * (double)z);
    return this;
}

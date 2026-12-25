// STATUS: MATCH
// DOES: [Math] Adds another vector to the vector.
// FUNCTION: 007aa420
struct Vec3_007aa420 {
    float x, y, z;
    Vec3_007aa420& AddFrom(const Vec3_007aa420& a);
};
Vec3_007aa420& Vec3_007aa420::AddFrom(const Vec3_007aa420& a) {
    x = (float)((double)a.x + (double)x);
    y = (float)((double)a.y + (double)y);
    z = (float)((double)a.z + (double)z);
    return *this;
}

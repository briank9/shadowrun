// STATUS: MATCH
// DOES: [Math] Subtracts another vector from the vector.
// FUNCTION: 00604740
struct Vec3_00604740 {
    float x, y, z;
    Vec3_00604740& SubFrom(const Vec3_00604740& a);
};
Vec3_00604740& Vec3_00604740::SubFrom(const Vec3_00604740& a) {
    x = (float)((double)x - (double)a.x);
    y = (float)((double)y - (double)a.y);
    z = (float)((double)z - (double)a.z);
    return *this;
}

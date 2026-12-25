// STATUS: MATCH
// DOES: [Math] Subtracts another vector from the vector.
// FUNCTION: 005d9310
struct Vec3_005d9310 {
    float x, y, z;
    Vec3_005d9310& SubFrom(const Vec3_005d9310& a);
};
Vec3_005d9310& Vec3_005d9310::SubFrom(const Vec3_005d9310& a) {
    x = (float)((double)x - (double)a.x);
    y = (float)((double)y - (double)a.y);
    z = (float)((double)z - (double)a.z);
    return *this;
}

// STATUS: MATCH
// DOES: [Math] Adds another vector to the vector.
// FUNCTION: 0056e120
struct Vec3_0056e120 {
    float x, y, z;
    Vec3_0056e120& AddFrom(const Vec3_0056e120& a);
};
Vec3_0056e120& Vec3_0056e120::AddFrom(const Vec3_0056e120& a) {
    x = (float)((double)a.x + (double)x);
    y = (float)((double)a.y + (double)y);
    z = (float)((double)a.z + (double)z);
    return *this;
}

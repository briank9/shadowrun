// STATUS: MATCH
// DOES: [AI] Copies three whole numbers.
// NAME: Int3_Copy_00608420
// FUNCTION: 00608420
struct Vec3 {
    int x, y, z;
    Vec3& operator=(const Vec3& o);
};
Vec3& Vec3::operator=(const Vec3& o) {
    x = o.x;
    y = o.y;
    z = o.z;
    return *this;
}

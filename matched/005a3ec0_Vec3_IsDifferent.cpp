// STATUS: MATCH
// DOES: [Math] Returns whether two vectors differ in at least one of the three axes.
struct Vec3 {
    float x, y, z;
    bool operator==(const Vec3& v) const {
        return x == v.x && y == v.y && z == v.z;
    }
    bool operator!=(const Vec3&) const;
};

// FUNCTION: 005a3ec0
bool Vec3::operator!=(const Vec3& v) const {
    return !(*this == v);
}

// STATUS: MATCH
// DOES: [Math] Blends between three pairs of angles, each along the shorter way.
float LerpWrapped(float, float, float);
struct Vec3 {
    float x, y, z;
    Vec3& LerpAnglesWrapped(const Vec3&, const Vec3&, float);
};

// FUNCTION: 006fc300
Vec3& Vec3::LerpAnglesWrapped(const Vec3& a, const Vec3& b, float t) {
    x = LerpWrapped(a.x, b.x, t);
    y = LerpWrapped(a.y, b.y, t);
    z = LerpWrapped(a.z, b.z, t);
    return *this;
}

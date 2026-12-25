// STATUS: MATCH
// NAME: Sphere_Intersects
// DOES: [Math] Returns whether two balls touch or overlap.
extern const float g_eps; // 1e-4

struct Vec3 {
    float x, y, z;
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
};
inline Vec3 operator-(const Vec3& a, const Vec3& b) { return Vec3(a.x - b.x, a.y - b.y, a.z - b.z); }
inline float LengthSquared(const Vec3& d) { return d.x * d.x + d.y * d.y + d.z * d.z; }

struct Sphere {
    Vec3 center;
    float radius;
    bool Intersects(const Sphere* o) const;
};

// FUNCTION: 00551510
bool Sphere::Intersects(const Sphere* o) const {
    float sum = o->radius + radius;
    return sum * sum - LengthSquared(center - o->center) >= -g_eps;
}

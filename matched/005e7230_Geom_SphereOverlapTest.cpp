// STATUS: MATCH
// DOES: [AI] Tells whether two areas of the path search overlap.
// NAME: gaia::AIMap::PositionInfo::Overlaps
struct Vec3 {
    float x, y, z;
    Vec3(float x, float y, float z) : x(x), y(y), z(z) {}
    Vec3(const Vec3& p) : x(p.x), y(p.y), z(p.z) {}
    Vec3 operator-(const Vec3& v) const { return Vec3(x - v.x, y - v.y, z - v.z); }
    float LengthSq() const { return x * x + y * y + z * z; }
};
struct Shape {
    int Compare(const Shape* other);
    void ClosestPoint(Vec3* point);
};
struct Sphere {
    int flags;
    Shape* shape;
    Vec3 center;
    float radius;
    int OverlapTest(const Sphere* other);
};

// FUNCTION: 005e7230
int Sphere::OverlapTest(const Sphere* other) {
    Vec3 p = other->center;
    if (shape) {
        if (other->shape)
            return shape->Compare(other->shape) == 0;
        Vec3 q = p;
        shape->ClosestPoint(&q);
        return (double)(p - q).LengthSq() < (double)(float)(other->radius * other->radius);
    }
    if (other->shape) {
        Vec3 q = center;
        other->shape->ClosestPoint(&q);
        return (double)(center - q).LengthSq() < (double)(float)(radius * radius);
    }
    return (double)(p - center).LengthSq() < (double)(float)((other->radius + radius) * (other->radius + radius));
}

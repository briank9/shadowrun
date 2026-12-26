// STATUS: MATCH
// DOES: [Math] Adds to the turning speed of a body what a force or push at a distance from its centre causes, scaled per axis.
// NAME: Body_AddTorqueFromForce
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
};

static inline Vec3 Cross(const Vec3& a, const Vec3& b)
{
    return Vec3(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x);
}

struct Body {
    float f0, f4, f8;
    Vec3 spin;      // +0x0c
};

// spin += scale * (b x a), component by component
// FUNCTION: 00bc53a0
void ApplyCross_00bc53a0(const Vec3* a, const Vec3* b, const Vec3* scale, Body* body)
{
    Vec3 c = Cross(*b, *a);
    c.x *= scale->x;
    c.y *= scale->y;
    c.z *= scale->z;
    Vec3 v = body->spin;
    body->spin.x = v.x + c.x;
    body->spin.y = v.y + c.y;
    body->spin.z = v.z + c.z;
}

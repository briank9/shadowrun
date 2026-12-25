// STATUS: MATCH
// DOES: [Lights] Returns the distance of a point from a light; 0 for a light without falloff.
#include <math.h>
struct Vec3 { float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3 operator-(const Vec3& o) const { return Vec3(x - o.x, y - o.y, z - o.z); }
    float Length() const { return sqrtf(x * x + y * y + z * z); }
};
struct Ent {
    char pad_0[0xb4];
    Vec3 pos;
    char pad_c0[0x561 - 0xc0];
    char flag;
    float DistTo(const Vec3& p);
};
// FUNCTION: 0054b600
float Ent::DistTo(const Vec3& p)
{
    if (flag != 0)
        return 0.0f;
    return (pos - p).Length();
}

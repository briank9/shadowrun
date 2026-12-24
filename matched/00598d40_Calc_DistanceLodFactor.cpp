// STATUS: MATCH
// DOES: [AI] Rates the distance of a character to its assigned area: the farther away, the stronger the wish to go there.
// NAME: gaia::State_Migrate::RateDistance
#include <math.h>

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3 operator-(const Vec3& o) const { return Vec3(x - o.x, y - o.y, z - o.z); }
    float Length() const { return sqrtf(x * x + y * y + z * z); }
};

struct Obj {
    Vec3 GetPos();
    Vec3 GetExtent();
};

// FUNCTION: 00598d40
float __stdcall Calc_DistanceLodFactor(Obj* o, int a, int b, Vec3 pos)
{
    if (!o) return 0.0f;
    Vec3 d = o->GetPos() - pos;
    float dist = sqrtf(d.y * d.y + d.x * d.x + d.z * d.z) - o->GetExtent().Length() * 0.5;
    if (dist < 20.0f) return 0.5f;
    if (dist < 40.0f) return 1.0f;
    if (dist < 80.0f) return 1.5f;
    return 2.0f;
}

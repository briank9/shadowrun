// STATUS: MATCH
// DOES: [AI] Returns the distance between two points; a height upwards counts 1.5 times and a height downwards half.
extern "C" double __cdecl sqrt(double);
extern "C" double __cdecl fabs(double);
#pragma intrinsic(sqrt, fabs)
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    Vec3 operator-(const Vec3& o) const { return Vec3(x - o.x, y - o.y, z - o.z); }
};

// FUNCTION: 005cd7d0
float Vec3_DistanceAbsY(const Vec3* a, const Vec3* b)
{
    Vec3 d = *b - *a;
    d.y = (float)fabs((float)(a->y - b->y)) * 0.5 + d.y;
    return (float)sqrt((float)(d.x * d.x + d.y * d.y + d.z * d.z));
}

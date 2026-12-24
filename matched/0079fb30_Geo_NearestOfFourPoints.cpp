// STATUS: MATCH
// DOES: [Map] Finds which of the four corners of an opening between two map sectors is nearest to a point, seen from above.
// NAME: Portal_FindNearestCorner
#include <math.h>

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
    float Len() const { return sqrtf(x * x + y * y + z * z); }
};

struct GeoObj {
    char pad[0x40];
    Vec3 pts[4];
};

inline float DistXZ(const Vec3& a, const Vec3& b)
{
    Vec3 d(a.x - b.x, 0.0f, a.z - b.z);
    return d.Len();
}

// FUNCTION: 0079fb30
float __stdcall Geo_NearestOfFourPoints(const Vec3* p, GeoObj* o, Vec3* out)
{
    float best = DistXZ(*p, o->pts[0]);
    *out = o->pts[0];
    for (int i = 1; i < 4; i++) {
        const Vec3& q = o->pts[i];
        float l = DistXZ(*p, q);
        if (l < best) {
            *out = q;
            best = l;
        }
    }
    return best;
}

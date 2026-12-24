// STATUS: MATCH
// DOES: [Magic] Tells whether a place is within reach and in front of the caster.
// NAME: sr::Resurrection::IsInReach
#include <math.h>
template<class T> __forceinline T J_(T x) { return x ? x : x; }
__forceinline float Pad(float x) { return x; }

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3 operator-(const Vec3& o) const { return Vec3(x - o.x, y - o.y, z - o.z); }
    Vec3 operator/(float s) const { float inv = (float)(1.0 / s); return Vec3(inv * x, inv * y, inv * z); }
    Vec3 operator*(float s) const { return Vec3(x * s, y * s, z * s); }
    float LengthSq() const { return y * y + x * x + z * z; }
    float Length() const { return (float)sqrt((double)LengthSq()); }
    float Dot(const Vec3& o) const { return y * o.y + x * o.x + z * o.z; }
};

inline Vec3 operator*(float s, const Vec3& v) { return Vec3(s * v.x, s * v.y, s * v.z); }

inline float Clamp(float v, float lo, float hi)
{
    if (v < lo) v = lo;
    else if (v > hi) v = hi;
    return v;
}

struct Obj {
    char pad_0[0x138];
    float maxDist;
    int pad_13c;
    float maxAngle;
};

// FUNCTION: 00866120
bool __stdcall Test_WithinDistanceAndAngle(const Vec3& a, const Vec3& dir, const Vec3& b, const Obj* o)
{
    Vec3 d = a - b;
    float len = d.Length();
    if (len < o->maxDist) {
        float inv = J_((float)(1.0 / len)); Vec3 n; n = Vec3(d.x * inv, inv * d.y, d.z * inv); n.x = Pad(n.x);
        float c = Clamp(dir.Dot(n), -1.0f, 1.0f);
        float ang = fabsf(acosf(c));
        if (ang <= o->maxAngle)
            return true;
    }
    return false;
}

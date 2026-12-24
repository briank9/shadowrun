// STATUS: MATCH twin of 0054cc70
// DOES: [Lights] Works out how brightly a light shines on an object, to pick the most important lights.
// NAME: Elemental::Light::GetBrightnessOnObject_0054ceb0
#include <math.h>
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float x, float y, float z) : x(x), y(y), z(z) {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    Vec3 operator-(const Vec3& v) const { return Vec3(x - v.x, y - v.y, z - v.z); }
    float LengthSq() const { return (float)((double)x * x + (double)y * y + (double)z * z); }
    float Length() const { return (float)sqrt((double)LengthSq()); }
};
inline float Max(float a, float b) { return a > b ? a : b; }
struct Target { char pad_0[0x40]; Vec3 pos; float radius; Vec3 GetPos() const { return pos; } };
struct Obj {
    char pad_0[0xb4]; Vec3 pos;                 // 0xb4
    char pad_c0[0x150 - 0xc0]; int mode;        // 0x150
    char pad_154[0x180 - 0x154]; float r, g, b; // 0x180
    char pad_18c[0x1a8 - 0x18c]; float nearDist, farDist; // 0x1a8, 0x1ac
    char pad_1b0[0x1c8 - 0x1b0]; float minScale; // 0x1c8
    char pad_1cc[0x561 - 0x1cc]; bool fixed;     // 0x561
    float SmoothFalloff(const Vec3& p);
    float Compute(Target* t, bool clampMin);
};

// FUNCTION: 0054ceb0
float Obj::Compute(Target* t, bool clampMin)
{
    if (fixed) return minScale;
    float len = (pos - t->GetPos()).Length();
    float d = (float)((double)len - t->radius);
    if (d < 0.0f) d = 0.0f;
    float range = (float)((double)farDist - nearDist);
    if (range <= (double)0.0001f) range = 0.0001f;
    float f = (float)(((double)farDist - d) / range);
    if (f < 0.0f) f = 0.0f;
    else if (f > 1.0f) f = 1.0f;
    float lum = (float)((double)g * 0.59f + (double)r * 0.30f + (double)b * 0.11f);
    float f2 = (float)((double)f * f);
    float s = (float)((double)lum * f2);
    if (mode == 3) {
        Vec3 p = t->GetPos();
        s = SmoothFalloff(p) * s;
    }
    return (clampMin ? Max(minScale, 1.0f) : minScale) * s;
}

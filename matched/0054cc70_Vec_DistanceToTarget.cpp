// STATUS: 80.7% loads of t->pos scheduled before pos.x in original; return tails: original shares minScale*s with the !clampMin path
#include <math.h>
struct Vec3 { float x, y, z;
    float LengthSq() const { return (float)((double)x * x + (double)y * y + (double)z * z); }
    float Length() const { return (float)sqrt((double)LengthSq()); }
};
inline Vec3 operator-(const Vec3& a, const Vec3& b) { Vec3 r; r.x = (float)((double)a.x - b.x); r.y = (float)((double)a.y - b.y); r.z = (float)((double)a.z - b.z); return r; }
inline float Max(float a, float b) { return a > b ? a : b; }
struct Target { char pad_0[0x40]; Vec3 pos; float radius; };
float __stdcall Vec_ComputeFactor(Vec3* p);
struct Obj {
    char pad_0[0xb4]; Vec3 pos;                 // 0xb4
    char pad_c0[0x150 - 0xc0]; int mode;        // 0x150
    char pad_154[0x180 - 0x154]; float r, g, b; // 0x180
    char pad_18c[0x1a8 - 0x18c]; float nearDist, farDist; // 0x1a8, 0x1ac
    char pad_1b0[0x1c8 - 0x1b0]; float minScale; // 0x1c8
    char pad_1cc[0x561 - 0x1cc]; bool fixed;     // 0x561
    float Compute(Target* t, bool clampMin);
};

// FUNCTION: 0054cc70
float Obj::Compute(Target* t, bool clampMin)
{
    if (fixed) return minScale;
    float len = (pos - t->pos).Length();
    float d = (float)((double)len - t->radius);
    if (d < 0.0f) d = 0.0f;
    float range = (float)((double)farDist - nearDist);
    if (range <= 0.001) range = 0.001f;
    float f = (float)(((double)farDist - d) / range);
    if (f < 0.0f) f = 0.0f;
    else if (f > 1.0f) f = 1.0f;
    float lum = (float)((double)g * 0.587 + (double)r * 0.299 + (double)b * 0.114);
    float f2 = (float)((double)f * f);
    float s = (float)((double)lum * f2);
    if (mode == 3) {
        Vec3 p; p.x = t->pos.x; p.y = t->pos.y; p.z = t->pos.z;
        s = Vec_ComputeFactor(&p) * s;
    }
    if (clampMin) return Max(minScale, 1.0f) * s;
    return minScale * s;
}

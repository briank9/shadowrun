// STATUS: MATCH
// DOES: [Math] Returns a random direction within a cone.
#include <math.h>

extern const float g_one;
extern const float g_zero;
extern const float g_twoPi;

struct Rng {
    virtual void v0();
    virtual void v1();
    virtual unsigned Next();
};

inline float Rand01(Rng* r) { return (float)(int)(r->Next() & 0x7ffffff) * 7.450580596923828e-09; }
inline float RandRange(Rng* r, float lo, float hi) { return Rand01(r) * (hi - lo) + lo; }

struct Vec3 {
    float x, y, z;
    Vec3* RandomInCone(Rng* rng, const Vec3& dir, float angle);
};

inline float ASin(float a) { return (float)asin((double)a); }
struct V2 {
    float x, y, z;
};
struct V3 { float x, y, z; V3(float a, float b, float c) : x(a), y(b), z(c) {} };

struct __declspec(align(16)) Frame {
    float Col(int i, float vx, float vy, float vz) const { return m[3 + i] * vy + m[i] * vx + m[6 + i] * vz; }
    float m[12];
    void BuildOrthonormalFrame(const Vec3* axis, int a, int b, int c);
};

// FUNCTION: 007d1b70
Vec3* Vec3::RandomInCone(Rng* rng, const Vec3& dir, float angle)
{
    if (angle == 0.0f) {
        x = dir.x;
        y = dir.y;
        z = dir.z;
        return this;
    }
    float len = sqrtf(dir.x * dir.x + dir.y * dir.y + dir.z * dir.z);
    float c = cosf(angle);
    float cz = RandRange(rng, c, g_one);
    float phi = RandRange(rng, g_zero, g_twoPi);
    float th = asinf(cz);
    V2 v;
    v.x = cosf(phi) * cosf(th);
    v.y = sinf(phi) * cosf(th);
    Frame f;
    f.m[0] = g_one;  f.m[1] = g_zero; f.m[2] = g_zero;
    f.m[3] = g_zero; f.m[4] = g_one;  f.m[5] = g_zero;
    f.m[6] = g_zero; f.m[7] = g_zero; f.m[8] = g_one;
    f.m[9] = g_zero; f.m[10] = g_zero; f.m[11] = g_zero;
    f.BuildOrthonormalFrame(&dir, 2, 1, 0);
    x = f.Col(0, v.x, v.y, cz) * len;
    y = f.Col(1, v.x, v.y, cz) * len;
    z = f.Col(2, v.x, v.y, cz) * len;
    return this;
}

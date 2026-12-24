// STATUS: MATCH
// DOES: [Lights] Works out the box around everything that a light reaches.
// NAME: Elemental::Light::GetReachBox
#include <math.h>

extern const float g_epsilon; // 0xf1e408 (0.0001f)
extern const float g_zero;   // 0xf1b18c
extern const float g_one;    // 0xf1b190

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3& operator=(const Vec3& v) { x = v.x; y = v.y; z = v.z; return *this; }
};
struct __declspec(align(16)) Mat34 {
    float m[9];
    Vec3 pos;
    __forceinline Mat34() {
        m[0] = g_one;  m[1] = g_zero; m[2] = g_zero;
        m[3] = g_zero; m[4] = g_one;  m[5] = g_zero;
        m[6] = g_zero; m[7] = g_zero; m[8] = g_one;
        pos.x = g_zero; pos.y = g_zero; pos.z = g_zero;
    }
};
struct Vec4 {
    float x, y, z, w;
    void FromMatrix(const Mat34& m);             // 0x468cc0
    Vec4& operator=(const Vec4& v) { x = v.x; y = v.y; z = v.z; w = v.w; return *this; }
};
struct __declspec(align(16)) Bounds {
    Vec4 center;
    Vec4 rotation;
    Vec3 extent;
    Bounds() {}
    Bounds(const Mat34& m, const Vec3& ext);     // 0x548950
    Bounds& operator=(const Bounds& b);         // 0x4ced40
};
struct Geom {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22();
    virtual void Notify(int);                    // +0x5c
    char pad10[0x120 - 0x10];
    Bounds bounds;
    int type;
    char pad154[0x194 - 0x154];
    float cosAngle;
    char pad198[4];
    float radius1;
    char pad1a0[0x1ac - 0x1a0];
    float radius2;
    void BuildArcMatrices(bool notify);
};

// FUNCTION: 0054ad60
void Geom::BuildArcMatrices(bool notify)
{
    float r = radius1 > radius2 ? radius1 : radius2;
    if (type == 4) {
        float angle = acosf(cosAngle);
        const float halfPi = 1.57079637f;
        if (fabsf(angle - halfPi) <= g_epsilon) {
            Vec3 ext(r, r, r * 0.5f);
            Mat34 m;
            m.pos = Vec3(0.0f, 0.0f, ext.z);
            bounds = Bounds(m, ext);
        } else if (angle < halfPi) {
            float width = tanf(angle) * r;
            Vec3 ext(width, width, r * 0.5f);
            Mat34 m;
            m.pos = Vec3(0.0f, 0.0f, ext.z);
            bounds = Bounds(m, ext);
        } else {
            Vec3 ext(r, r, r);
            Mat34 m;
            bounds = Bounds(m, ext);
        }
    } else {
        Mat34 m;
        Bounds b;
        b.center.x = g_zero; b.center.y = g_zero; b.center.z = g_zero;
        b.center.w = sqrtf(r*r + r*r + r*r);
        b.rotation.FromMatrix(m);
        bounds.rotation = b.rotation;
        bounds.extent = Vec3(r, r, r);
        bounds.center = b.center;
    }
    if (notify) Notify(-1);
}

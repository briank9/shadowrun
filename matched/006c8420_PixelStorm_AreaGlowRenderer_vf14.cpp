// STATUS: MATCH
#include <math.h>
extern "C" __declspec(dllimport) void* __stdcall DecodePointer(void* p);

extern const float g_one;
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    Vec3& operator=(const Vec3& v) { x = v.x; y = v.y; z = v.z; return *this; }
    Vec3 operator-(const Vec3& v) const { return Vec3(x - v.x, y - v.y, z - v.z); }
    Vec3 operator*(float s) const { return Vec3(x * s, y * s, z * s); }
    Vec3& operator-=(const Vec3& v) { x -= v.x; y -= v.y; z -= v.z; return *this; }
    Vec3& operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
    float LengthSq() const { return x*x + y*y + z*z; }
    float Length() const { return (float)sqrt((double)LengthSq()); }
};
struct Mat34 {
    float m[4][3];
    float At(int i, int j) const { return m[i][j]; }
    const float& operator()(int i, int j) const { return m[i][j]; }
    // Same formula twice; accessors and named references differ per row, they decide the operand order.
    __forceinline Vec3 TransformLocal(Vec3 p) const { const float& vx = p.x; const float& vy = p.y; const float& vz = p.z; return Vec3(At(1,0) * vy + At(0,0) * vx + At(2,0) * vz + At(3,0), At(1,1) * p.y + At(0,1) * p.x + At(2,1) * p.z + At(3,1), At(1,2) * vy + At(0,2) * vx + At(2,2) * vz + At(3,2)); }
    __forceinline Vec3 TransformWorld(Vec3 p) const { return Vec3((*this)(0,0) * p.x + (*this)(1,0) * p.y + (*this)(2,0) * p.z + (*this)(3,0), (*this)(0,1) * p.x + (*this)(1,1) * p.y + At(2,1) * p.z + At(3,1), At(0,2) * p.x + At(1,2) * p.y + At(2,2) * p.z + At(3,2)); }
};
// Plain ray from one point to another; the ray test takes a 16-byte aligned copy of it.
struct RaySegment {
    Vec3 dir; float len; Vec3 origin;
    RaySegment(const Vec3& a, const Vec3& b) { origin = a; Vec3 d = b - a; float l = d.Length(); float inv = g_one / l; dir = d * inv; len = l; }
};
struct __declspec(align(16)) Ray {
    Vec3 dir; float len; Vec3 origin;
    Ray(const RaySegment& s) { dir = s.dir; len = s.len; origin = s.origin; }
};
typedef bool (__cdecl *RayTestFn)(Ray* r, Vec3* normal);
extern void* g_rayTest;                          // 0x1941a08

struct Particle { char pad_0[0x146]; unsigned short slot; };
struct PosHolder { Vec3* pos; };
struct UpdateCtx { char pad_0[8]; PosHolder* holder; char pad_c[0x1c - 0xc]; float dt; };

namespace PixelStorm {
struct AreaGlowRenderer {
    char pad_0[0xa8];
    float rate;                                  // +0xa8
    int sampleCount;                             // +0xac
    void vf14(Particle* part, float* data, UpdateCtx* ctx, Mat34* m, Vec3* eye);
};
}

struct SampleTable { Vec3* samples; };
extern SampleTable* g_samples;                     // 0x1942130

// FUNCTION: 006c8420
void PixelStorm::AreaGlowRenderer::vf14(Particle* part, float* data, UpdateCtx* ctx, Mat34* m, Vec3* eye)
{
    float* timer = &data[part->slot + 5];
    *timer += rate * ctx->dt;
    int slot = part->slot;
    // Cycle through the glow samples, updating one visibility bit per test.
    while (*timer >= 1.0f) {
        *timer -= 1.0f;
        int index = ((int*)data)[slot + 6];
        Vec3* sample = &g_samples->samples[index];
        Vec3 p(*sample);
        // Transform the sample into world space before building the ray.
        Vec3 point = m->TransformWorld(((Mat34*)(data + 4))->TransformLocal(p));
        Vec3* pos = ctx->holder->pos;
        Ray r(RaySegment(*pos, point));
        unsigned bit = 1u << index;
        ((int*)data)[slot + 6] = (index + 1) % sampleCount;
        ((unsigned*)data)[slot + 4] &= ~bit;
        RayTestFn fn = (RayTestFn)DecodePointer(g_rayTest);
        Vec3 normal;
        if (fn(&r, &normal))
            ((unsigned*)data)[slot + 4] |= bit;
    }
}
// DOES: [Rendering] Updates the visibility bits of an area glow: each time the timer passes 1, casts one ray from the view position to the next glow sample and sets or clears the bit of that sample.

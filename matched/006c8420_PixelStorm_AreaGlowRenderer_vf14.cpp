// STATUS: 95.6% exact size, 8 wrong rows; left: p.x is converted too early in rows 0 and 1 of the first transform, one load order, and the stack slots of origin and hit are swapped
#include <math.h>
extern "C" __declspec(dllimport) void* __stdcall DecodePointer(void* p);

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
    // Same formula twice; only the accessor (value or reference) differs per row, it decides the operand order.
    __forceinline Vec3 TransformLocal(Vec3 p) const { return Vec3(At(0,0) * p.x + At(1,0) * p.y + At(2,0) * p.z + At(3,0), At(0,1) * p.x + At(1,1) * p.y + At(2,1) * p.z + At(3,1), (*this)(0,2) * p.x + (*this)(1,2) * p.y + (*this)(2,2) * p.z + At(3,2)); }
    __forceinline Vec3 TransformWorld(Vec3 p) const { return Vec3((*this)(0,0) * p.x + (*this)(1,0) * p.y + (*this)(2,0) * p.z + (*this)(3,0), (*this)(0,1) * p.x + (*this)(1,1) * p.y + At(2,1) * p.z + At(3,1), At(0,2) * p.x + At(1,2) * p.y + At(2,2) * p.z + At(3,2)); }
};
struct __declspec(align(16)) Ray { Vec3 dir; float len; Vec3 origin; };
struct HitInfo { int data[7]; };  // Opaque callback output, size inferred from the frame.
typedef bool (__cdecl *RayTestFn)(Ray* r, HitInfo* hit);
extern const float g_one;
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
        Vec3 origin(*pos); Vec3 d = point - *pos;
        float len = d.Length(); float inv = g_one / len; Vec3 n = d * inv; 
        Ray r; r.dir = n; r.len = len; r.origin = origin;
        unsigned bit = 1u << index;
        ((int*)data)[slot + 6] = (index + 1) % sampleCount;
        ((unsigned*)data)[slot + 4] &= ~bit;
        RayTestFn fn = (RayTestFn)DecodePointer(g_rayTest);
        HitInfo hit;
        if (fn(&r, &hit))
            ((unsigned*)data)[slot + 4] |= bit;
    }
}
// DOES: [Render] Updates the visibility bits of an area glow: each time the timer passes 1, casts one ray from the view position to the next glow sample and sets or clears the bit of that sample.

// STATUS: 58.4% matrix operand scheduling, SSE2 temporaries and ray setup differ
#include <math.h>
extern "C" __declspec(dllimport) void* __stdcall DecodePointer(void* p);

struct Vec3 {
    float x, y, z;
    Vec3 operator-(const Vec3& v) const {
        Vec3 d = {x-v.x, y-v.y, z-v.z};
        return d;
    }
    float LengthSq() const { return x*x + y*y + z*z; }
    float Length() const { return (float)sqrt((double)LengthSq()); }
};
struct Mat34 {
    Vec3 right, up, forward, pos;
    __forceinline Vec3 Transform(const Vec3& p) const {
        Vec3 result;
        result.x = right.x * p.x + up.x * p.y + forward.x * p.z + pos.x;
        result.y = right.y * p.x + up.y * p.y + forward.y * p.z + pos.y;
        result.z = right.z * p.x + up.z * p.y + forward.z * p.z + pos.z;
        return result;
    }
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
        Vec3 p;
        p.y = sample->y;
        p.x = sample->x;
        p.z = sample->z;
        // Transform the sample into world space before building the ray.
        Vec3 local = ((Mat34*)(data + 4))->Transform(p);
        Vec3 point = m->Transform(local);
        Vec3* pos = ctx->holder->pos;
        Vec3 origin = *pos;
        Vec3 d = point - origin;
        float len = d.Length();
        float inv = g_one / len;
        Vec3 n;
        n.z = d.z * inv;
        n.y = d.y * inv;
        n.x = d.x * inv;
        Ray r;
        r.dir.x = n.x;
        r.dir.y = n.y;
        r.dir.z = n.z;
        r.len = len;
        r.origin.x = origin.x;
        r.origin.y = origin.y;
        r.origin.z = origin.z;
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

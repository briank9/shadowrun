// STATUS: 95.4% only the three dir*inv mulsd pick inv's xmm copy as dest (original: the dir component); all orders/forms tried
#include <math.h>
extern "C" __declspec(dllimport) void* __stdcall DecodePointer(void* p);

struct Vec3 { float x, y, z; };
struct Mat34 { float m[12]; };
struct __declspec(align(16)) Ray { Vec3 dir; float len; Vec3 origin; };
struct HitInfo { int a, b; };
typedef bool (__cdecl *RayTestFn)(Ray* r, HitInfo* hit);
extern const float g_one;
extern void* g_rayTest;                          // 0x1941a08

struct Particle { char pad_0[0x146]; unsigned short slot; };
struct PosHolder { Vec3* pos; };
struct UpdateCtx { char pad_0[8]; PosHolder* holder; char pad_c[0x1c - 0xc]; float dt; };

namespace PixelStorm {
struct GlowRenderer {
    char pad_0[0xa8];
    float rate;                                  // +0xa8
    float fadeIn;                                // +0xac
    float fadeOut;                               // +0xb0
    void vf14(Particle* part, float* data, UpdateCtx* ctx, Mat34* m, Vec3* eye);
};
}

// FUNCTION: 006d5a20
void PixelStorm::GlowRenderer::vf14(Particle* part, float* data, UpdateCtx* ctx, Mat34* m, Vec3* eye)
{
    float* timer = &data[part->slot + 6];
    *timer = *timer - ctx->dt;
    float* target = &data[part->slot + 5];
    if (*timer <= 0.0f) {
        *timer = 1.0f / rate;
        Vec3* p = ctx->holder->pos;
        Vec3 o;
        o.x = m->m[3] * p->y + p->x * m->m[0] + m->m[6] * p->z + m->m[9];
        o.y = m->m[1] * p->x + m->m[4] * p->y + m->m[7] * p->z + m->m[10];
        o.z = m->m[2] * p->x + m->m[5] * p->y + m->m[8] * p->z + m->m[11];
        Vec3 d;
        d.x = eye->x - o.x;
        d.y = eye->y - o.y;
        d.z = eye->z - o.z;
        float len = (float)sqrt(d.x * d.x + d.y * d.y + d.z * d.z);
        float inv = g_one / len;
        Vec3 n;
        n.x = d.x * inv;
        n.y = d.y * inv;
        n.z = d.z * inv;
        Ray r;
        r.dir.x = n.x;
        r.dir.y = n.y;
        r.dir.z = n.z;
        r.len = len;
        r.origin.x = o.x;
        r.origin.y = o.y;
        r.origin.z = o.z;
        RayTestFn fn = (RayTestFn)DecodePointer(g_rayTest);
        HitInfo hit;
        *target = fn(&r, &hit) ? 0.0f : 1.0f;
    }
    float* cur = &data[part->slot + 4];
    if (data[0] == 0.0f) {
        *cur = *target;
        return;
    }
    if (*target < *cur) {
        *cur = *cur - ctx->dt / fadeOut;
        if (*cur < *target)
            *cur = *target;
    } else if (*target > *cur) {
        *cur = ctx->dt / fadeIn + *cur;
        if (*cur > *target)
            *cur = *target;
    }
}

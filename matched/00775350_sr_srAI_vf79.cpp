// STATUS: 67.5% xmm operand/dest choice in a few products, z store before the 0.01 branch missing (z conversion scheduled later)
#include <math.h>
#pragma intrinsic(sqrt)
struct Vec3 { float x, y, z; };
struct Mover {
    char pad_0[0x40];
    Vec3 r0;            // +0x40
    Vec3 r1;            // +0x4c
    Vec3 r2;            // +0x58
    Vec3 t;             // +0x64
    char pad_70[0x3fe - 0x70];
    bool active;        // +0x3fe
    void ClampLengthStore(const Vec3& p);   // 0x5f4cc0
};
struct srAI {
    char pad_0[0x1d8];
    Mover* mover;       // +0x1d8
    char pad_1dc[0x3a4 - 0x1dc];
    Vec3 target;        // +0x3a4
    bool Validate(int x, const Vec3* p);    // 0x7729f0
    void vf79(const Vec3& v);
};

// FUNCTION: 00775350
void srAI::vf79(const Vec3& v)
{
    float len = sqrtf(v.x * v.x + v.y * v.y + v.z * v.z);
    if (mover->active) {
        if (!Validate(1, &target)) {
            Mover* m = mover;
            const Vec3& p = target; float px = p.x, py = p.y, pz = p.z; const Vec3& t = m->t; const Vec3& r0 = m->r0; const Vec3& r1 = m->r1; const Vec3& r2 = m->r2;
            Vec3 l;
            l.x = r0.x * px + r0.y * py + r0.z * pz - r0.x * t.x - r0.y * t.y - r0.z * t.z;
            l.y = r1.x * px + r1.y * py + r1.z * pz - r1.x * t.x - r1.y * t.y - r1.z * t.z;
            l.z = r2.x * px + r2.y * py + r2.z * pz - r2.x * t.x - r2.y * t.y - r2.z * t.z;
            l.y = 0.0f;
            float l2 = l.x * l.x + l.y * l.y + l.z * l.z;
            if (l2 > 0.01f) {
                float inv = 1.0 / sqrtf(l2);
                l.x = inv * l.x;
                l.y = inv * l.y;
                l.z = l.z * inv;
                l.x = l.x * len;
                l.y = l.y * len;
                l.z = l.z * len;
                mover->ClampLengthStore(l);
                return;
            }
        }
    }
    mover->ClampLengthStore(v);
}

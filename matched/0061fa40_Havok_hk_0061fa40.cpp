// STATUS: MATCH
// FLAGS: /O2 /arch:SSE2 /GS-
// DOES: [Physics] Adds speed to the four main bodies of a ragdoll up to a limit.
// NAME: Havok::RagDoll::AddVelocity

#include <math.h>

struct __declspec(align(16)) Vec4 {
    float x, y, z, w;
};

struct MotionProxy {
    void** vtbl;
};

struct BodyObj {
    char pad0[0xa0];
    MotionProxy motion;
    char pad1[0xdc];
    float vx, vy, vz, vw;
    void wakeUp();
};

struct BodyList {
    char pad[8];
    BodyObj** items;
};

extern "C" void __cdecl CopyWithZeroTail(Vec4* dst, const void* src);

class Havok_0061fa40 {
public:
    char pad0[0x1c];
    BodyList* m_list;
    char pad1[0x88];
    int m_indices[4];
    char pad2[0x18];
    float m_scale;

    void func(const void* dir, float maxSpeed);
};

// FUNCTION: 0x0061fa40
void Havok_0061fa40::func(const void* dir, float maxSpeed) {
    int idx[4];
    idx[0] = m_indices[0];
    idx[1] = m_indices[1];
    idx[2] = m_indices[2];
    idx[3] = m_indices[3];

    for (int i = 0; i < 4; ++i) {
        if (idx[i] != -1) {
            BodyObj* b = m_list->items[idx[i]];
            Vec4 v;
            v.x = b->vx;
            v.y = b->vy;
            v.z = b->vz;
            v.w = b->vw;
            Vec4 d;
            CopyWithZeroTail(&d, dir);
            float s = m_scale;
            v.x = d.x * s + v.x;
            v.y = d.y * s + v.y;
            v.z = d.z * s + v.z;
            v.w = d.w * s + v.w;
            float l2 = v.y * v.y + v.x * v.x + v.z * v.z;
            float len = (float)sqrt((double)l2);
            if (len > maxSpeed) {
                float scale = maxSpeed / len;
                v.x = scale * v.x;
                v.y = scale * v.y;
                v.z = scale * v.z;
                v.w = scale * v.w;
            }
            typedef void (__thiscall *SetFn)(MotionProxy*, const Vec4*);
            b->wakeUp();
            ((SetFn)b->motion.vtbl[0x3c / 4])(&b->motion, &v);
            b->wakeUp();
        }
    }
}

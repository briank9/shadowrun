// STATUS: MATCH
// DOES: [Animation] Turns the body of a character after his look, also while his ragdoll moves.
// NAME: sr::Biped::UpdateBodyHeading
#include <math.h>
extern "C" void _ReadBarrier();
#pragma intrinsic(_ReadBarrier)
#pragma intrinsic(sqrt)

struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
    volatile HandleEntry* q = p;
    Obj* o = q->obj;
    unsigned t = q->tag;
    volatile HandleEntry e;
    e.obj = o;
    unsigned hh = h;
    e.tag = t;
    unsigned __int64 a = e.tag, b = hh;
    if (a == b) return e.obj;
    return 0;
}

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    Vec3& operator=(const Vec3& v) {
        x = v.x;
        y = v.y;
        z = v.z;
        return *this;
    }
    void Set(float a, float b, float c) { x = a; y = b; z = c; }
    void ToYawPitch(const Vec3&); // 0x598270
    void WrapAngles(); // 0x7c0900
};
struct Angle {
    float value;
    Angle& Normalize(); // 0xbc1ff0
};
struct Part { char pad[0x34]; int state; };
struct Model {
    char pad[0x64];
    Part* part;
    bool follow, correct;
    char pad6a[6];
    float yaw;
};
struct Handle {
    unsigned value;
    Model* Get(); // 0x7aba10
};

__forceinline float Clamp(float v, float lo, float hi) {
    if (v < lo) return lo;
    if (v > hi) return hi;
    return v;
}

namespace sr {
struct Biped {
    char pad0[0x1c];
    unsigned h;
    char pad20[0x78 - 0x20];
    int mode;
    char pad7c[0x354 - 0x7c];
    Handle* handles;
    char pad358[0xc];
    int index;
    char pad368[0x3b8 - 0x368];
    Vec3 target, previous, heading;
    char pad3dc[0x424 - 0x3dc];
    float yawVelocity, pitchVelocity, rate, oldRate, pitch, delta;
    char pad43c[8];
    bool instant;
    char pad445[3];
    float field448;
    char pad44c[0x468 - 0x44c];
    float spin;
    int pad46c;
    bool correcting;
    char pad471[3];
    Angle remaining;
    char pad478[0xc5c - 0x478];
    float speed;
    char padc60[0xd2c - 0xc60];
    float blend;
    char padd30[0xdd4 - 0xd30];
    Vec3 direction;
    float padde0, startYaw;
    bool IsBelowThreshold(Obj*); // 0x8dc7e0
    bool HasActiveSubobject(); // 0x9655d0
    bool ClassifyPickupType(bool*); // 0x960740
    void UpdateHeadingSpring(float, bool); // 0x96aaa0
    void SmoothAngleTowardTarget(float); // 0x959590
    void SmoothStepYaw(float, float); // 0x960f90
    __forceinline void UpdateDelta() {
        const float pi = 3.1415927f;
        const float tau = 6.2831855f;
        const float limit = 0.9599311f;
        float diff = target.y - heading.y;
        if (diff > pi) diff -= tau;
        else if (diff < -pi) diff += tau;
        delta = diff;
        delta = Clamp(delta, -limit, limit);
    }
    __forceinline bool TryHeadingSpring(float dt) {
        bool negative = false;
        if (!ClassifyPickupType(&negative)) return false;
        UpdateHeadingSpring(dt, negative);
        return true;
    }
    void vf90(float dt);
};

// FUNCTION: 0096e560 ?vf90@Biped@sr@@QAEXM@Z
void Biped::vf90(float dt)
{
    if (IsBelowThreshold(Resolve(&g_HandleTable[h & 0xffff], h))) {
        bool active = HasActiveSubobject();
        Vec3 dir = direction;
        if (!(fabsf(fabsf(dir.y) - 1.0f) <= 0.05f) && !active) {
            dir.y = 0.0f;
            float inv = 1.0f / sqrtf(dir.x * dir.x + dir.y * dir.y + dir.z * dir.z);
            dir.x *= inv; dir.y *= inv; dir.z *= inv;
            if (blend < 1.0f) {
                blend += 2.0f * dt;
                blend = Clamp(blend, 0.0f, 1.0f);
            }
            Vec3 angles;
            angles.ToYawPitch(dir);
            target.Set(0.0f, (1.0f - blend) * startYaw + blend * angles.y, 0.0f);
        }
    }
    if (TryHeadingSpring(dt)) return;
    field448 = 0.0f;
    SmoothAngleTowardTarget(dt);
    previous = heading;
    pitch = target.x;
    Model* m = handles[index].Get();
    if (!m) {
        heading.y = target.y;
        return;
    }
    if (instant) {
        heading = target;
        delta = 0.0f;
        instant = false;
    } else {
        heading.x = target.x;
        heading.z = target.z;
        bool moving = false;
        Model* current = handles[index].Get();
        if (current->part && current->part->state) moving = true;
        if (mode != 5 || moving) {
            const float pi = 3.1415927f;
            const float tau = 6.2831855f;
            float diff = target.y - heading.y;
            if (diff > pi) diff -= tau;
            else if (diff <= -pi) diff += tau;
            if (diff > 0.1f || diff < -0.1f) {
                float velocity2 = yawVelocity * yawVelocity;
                float step = velocity2 * diff * dt;
                if (diff < 0.0f)
                    step = Clamp(step, diff, -0.1f);
                else
                    step = Clamp(step, 0.1f, diff);
                heading.y += step;
            } else {
                heading.y = target.y;
            }
        }

        if (current->follow && !HasActiveSubobject()) {
            float step = 0.0f;
            if (current->correct) {
                if (!correcting) {
                    correcting = true;
                    Angle& a = remaining;
                    a.value = heading.y - target.y;
                    a.Normalize();
                }
                float rate = speed;
                if (rate < 1.0f) rate = 1.0f;
                if (mode == 7) rate = 10.0f;
                if (remaining.value > 0.0f) {
                    step = -rate * dt;
                    if (step < -remaining.value) step = -remaining.value;
                    _ReadBarrier();
                    remaining.value += step;
                } else if (remaining.value < 0.0f) {
                    step = rate * dt;
                    if (step > -remaining.value) step = -remaining.value;
                    _ReadBarrier();
                    remaining.value += step;
                }
            }
            heading.y = spin * dt + previous.y + step;
            UpdateDelta();
            heading.WrapAngles();
            target.WrapAngles();
        } else {
            correcting = false;
            UpdateDelta();
            heading.y = target.y - delta;
            heading.WrapAngles();
        }
    }
    SmoothStepYaw(m->yaw, dt);
}
}

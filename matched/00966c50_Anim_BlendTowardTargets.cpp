// STATUS: MATCH Resolve returns ((HandleEntry&)e).obj, the 00967180 fix (handle sweep)
// DOES: [Animation] Moves the weapon in the own view step by step to the place its present pose asks for.
// NAME: sr::Biped::UpdateWeaponViewPlacement
#include <math.h>
#pragma intrinsic(fabs)

extern const float g_epsilon;                       // 0xf1b174
extern const float g_zero;                          // 0xf1b18c
static __forceinline float AbsDiff(float a, float b)
{
    union { float f; unsigned bits; } v, r;
    v.f = a - b;
    r.bits = v.bits & 0x7fffffff;
    return r.f;
}

struct Vec3 {
    float x, y, z;
    Vec3() {}
    float& operator[](int i) { return (&x)[i]; }
    float operator[](int i) const { return (&x)[i]; }
    __forceinline Vec3(float x, float y, float z) : x(x), y(y), z(z) {}
    __forceinline Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    __forceinline Vec3& operator=(const Vec3& v) {
        x = v.x; y = v.y; z = v.z; return *this;
    }
    static __forceinline const Vec3& Epsilon() {
        static Vec3 value(g_epsilon, g_epsilon, g_epsilon);
        return value;
    }
    static __forceinline const Vec3& Zero() {
        static Vec3 value(g_zero, g_zero, g_zero);
        return value;
    }
    __forceinline bool Near(const Vec3& v, const Vec3& tolerance) const {
        return AbsDiff(y, v.y) <= tolerance.y &&
               AbsDiff(x, v.x) <= tolerance.x &&
               AbsDiff(z, v.z) <= tolerance.z;
    }
};
struct Mat3 {
    Vec3 x, y, z;
    void SetFromEulerAngles(const Vec3&);            // 0x4f11a0
};
struct __declspec(align(16)) Transform {
    __forceinline Transform(const Mat3& m) : rotation(m) {}
    Mat3 rotation;
    Vec3 position;
};
struct Pose {
    char pad0[0x260];
    Transform* records;
    void SetRecord(int, const Transform&);           // 0x513630
};

struct Target {
    char pad0[0x20];
    Vec3 angles;
    Vec3 position;
};
struct Targets {
    char pad0[0x10];
    Target** volatile first;
    Target** last;
    unsigned Count() const { Target** p = first; return !p ? 0 : last - p; }
};
struct Settings {
    char pad0[0x768];
    unsigned targets;
    float rate;
};

struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_handles[];
template<class T>
__forceinline T* Resolve(HandleEntry* p, const unsigned& h)
{
    volatile HandleEntry* q = p;
    void* obj = q->obj;
    unsigned tag = q->tag;
    volatile HandleEntry e;
    e.obj = obj;
    unsigned key = h;
    e.tag = tag;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = key;
    if (a == b) return static_cast<T*>(((HandleEntry&)e).obj);
    return 0;
}

struct Anim {
    char pad0[0x3a4];
    unsigned pose;
    char pad3a8[0x49c - 0x3a8];
    unsigned char targetIndex;
    float weight;
    char pad4a4[0x4c4 - 0x4a4];
    Vec3 angles;
    Vec3 position;
    int bone;

    void Anim_BlendTowardTargets(Settings*, float);
};

// FUNCTION: 00966c50
void Anim::Anim_BlendTowardTargets(Settings* settings, float dt)
{
    Targets* list = Resolve<Targets>(&g_handles[settings->targets & 0xffff], settings->targets);
    if (!list || targetIndex >= list->Count()) return;
    Target* target = list->first[targetIndex];
    {
        for (int i = 0; i != 3; ++i) {
            if (fabsf(weight) <= g_epsilon) {
                if (angles[i] < target->angles[i]) {
                    angles[i] += settings->rate * dt;
                    if (angles[i] > target->angles[i]) angles[i] = target->angles[i];
                } else if (angles[i] > target->angles[i]) {
                    angles[i] -= settings->rate * dt;
                    if (angles[i] < target->angles[i]) angles[i] = target->angles[i];
                }
            } else {
                angles[i] = (1.0f - weight) * angles[i] + weight * target->angles[i];
            }
        }
    }
    {
        for (int i = 0; i != 3; ++i) {
            if (fabsf(weight) <= g_epsilon) {
                if (position[i] < target->position[i]) {
                    position[i] += settings->rate * dt;
                    if (position[i] > target->position[i]) position[i] = target->position[i];
                } else if (position[i] > target->position[i]) {
                    position[i] -= settings->rate * dt;
                    if (position[i] < target->position[i]) position[i] = target->position[i];
                }
            } else {
                position[i] = (1.0f - weight) * position[i] + weight * target->position[i];
            }
        }
    }

    Pose* dest = Resolve<Pose>(&g_handles[pose & 0xffff], pose);
    if (dest && bone > 0 && !angles.Near(Vec3::Zero(), Vec3::Epsilon())) {
        int index = bone;
        Transform transform(dest->records[index].rotation);
        transform.rotation.SetFromEulerAngles(angles);
        transform.position = position;
        dest->SetRecord(index, transform);
    }
}

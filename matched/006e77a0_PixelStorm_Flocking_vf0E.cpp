// STATUS: MATCH
// DOES: [Effects] Moves flocking particles: they repel and attract their neighbours, then steer to a target and join its group.
// Flocking update: 16 curve evaluations, pairwise forces every tenth call, then steering to the targets.
#include <math.h>

struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
template<class T> struct Array {
    T* data;
    int capacity;
    __forceinline void Resize(int n) {
        if (n == capacity) return;
        if (n > 0) {
            T* nd = new (g_allocDesc) T[n];
            if (data) {
                int c = n < capacity ? n : capacity;
                while (c) { --c; nd[c] = data[c]; }
                delete[] data;
            }
            data = nd;
        } else {
            delete[] data;
            data = 0;
        }
        capacity = n;
    }
    __forceinline void Grow(int i) { if (i >= capacity) Resize(i + 1); }
};

namespace PixelStorm {
extern const float g_zero; // 00f1b18c

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    Vec3& operator=(const Vec3& v) { x = v.x; y = v.y; z = v.z; return *this; }
    __forceinline Vec3 operator-(const Vec3& v) const { return Vec3(x - v.x, y - v.y, z - v.z); }
    __forceinline Vec3 operator*(float f) const { return Vec3(x * f, y * f, z * f); }
    __forceinline Vec3 operator-() const { return Vec3(-x, -y, -z); }
    __forceinline Vec3& operator*=(float k) { x *= k; y *= k; z *= k; return *this; }
    __forceinline void Normalize() { *this *= 1.0f / Length(); }
    __forceinline float Length() const {
        float square = x*x + y*y + z*z;
        return sqrtf(square);
    }
    __forceinline void AddScaled(const Vec3& v, float s) {
        x = v.x * s + x;
        y = v.y * s + y;
        z = v.z * s + z;
    }
    __forceinline Vec3 MulAdd(const Vec3& v, float s) const { return Vec3(v.x*s + x, v.y*s + y, v.z*s + z); }
    __forceinline float DistanceTo(const Vec3& v) const { return (*this - v).Length(); }
    static const Vec3& Zero() {
        static const Vec3 zero(g_zero, g_zero, g_zero);
        return zero;
    }
    bool operator!=(const Vec3& v) const {
        return x != v.x || y != v.y || z != v.z;
    }
};

struct Sample {
    float x, z;
    char pad08[12];
    Vec3 target;
};
struct Particle {
    float age, life, phase, group;
    char pad10[0x34 - 0x10];
    Vec3 position;
    float field40;
    Vec3 velocity;
};
struct Emitter {
    char pad00[0xe0];
    float* buffer;
    char padE4[0xfc - 0xe4];
    unsigned char offset;
    char padFD[0x140 - 0xfd];
    unsigned short count;
    unsigned short field142;
    unsigned short stride;
    char pad146[0x208 - 0x146];
    Vec3 position;
    Particle* At(unsigned short i) const {
        return (Particle*)(buffer + stride*i + offset);
    }
};
struct Curve {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0A();
    virtual float Eval(Sample*);
};
struct Base {
    void Update(Sample*, Emitter*, Particle*, Vec3*, Vec3*, bool, float, int); // 006eb040
};
struct Flocking : Base {
    char pad00[0x60];
    unsigned counter;
    Array<Vec3> targets;
    Curve *delay, *capture, *pull, *arrival, *drag, *strength;
    Curve *freeRepel, *freeRadius, *freeAttract, *freeInner, *freeOuter;
    Curve *groupRepel, *groupRadius, *groupAttract, *groupInner, *groupOuter;
    void vf0E(Sample*, Emitter*, Particle*, Vec3*, Vec3*, bool, float, int);
};

__forceinline void Interact(Particle* other, const Vec3& pos, Vec3& vel, float dt,
                            float scale, float repel, float radius, float attract,
                            float inner, float outer) {
    Vec3 offset = other->position - pos;
    float distance = offset.Length();
    Vec3 direction(offset);
    direction.Normalize();
    float separation;
    if (distance < radius)
        separation = (radius - distance) / radius * repel * -1.0;
    else
        separation = 0.0f;
    float cohesion;
    if (distance < inner) {
        cohesion = attract;
    } else if (distance < outer) {
        float span = outer - inner;
        float weight = 1.0 - (distance - inner) / span;
        cohesion = weight * attract;
    } else {
        cohesion = 0.0f;
    }
    float force = cohesion + separation;
    force *= scale;
    Vec3 acceleration = direction * force;
    acceleration.y = 0.0f;
    vel.AddScaled(acceleration, dt);
    // Equal and opposite push on the neighbour; member-wise, AddScaled here schedules one load too late.
    acceleration = -acceleration;
    other->velocity.x += acceleration.x * dt;
    other->velocity.y += acceleration.y * dt;
    other->velocity.z += acceleration.z * dt;
}

// FUNCTION: 006e77a0
void Flocking::vf0E(Sample* sample, Emitter* emitter, Particle* particle,
                    Vec3* position, Vec3* velocity, bool init, float dt, int flags)
{
    Base::Update(sample, emitter, particle, position, velocity, init, dt, flags);
    Vec3 vel(*velocity);
    Vec3 pos(*position);
    Vec3 target(sample->target);
    targets.Resize(0);
    if (target != Vec3::Zero()) {
        targets.Grow(0);
        targets.data[0] = target;
    }
    if (init) particle->group = -1.0f;
    sample->x = emitter->position.x;
    sample->z = emitter->position.z;
    float delayTime = delay->Eval(sample);
    float pullStrength = pull->Eval(sample);
    float captureRadius = capture->Eval(sample);
    float arrivalRadius = arrival->Eval(sample);
    float damping = drag->Eval(sample);
    float scale = strength->Eval(sample);
    sample->x = particle->age;
    sample->z = particle->phase;
    float repel = freeRepel->Eval(sample);
    float radius = freeRadius->Eval(sample);
    float attract = freeAttract->Eval(sample);
    float inner = freeInner->Eval(sample);
    float outer = freeOuter->Eval(sample);
    float repel2 = groupRepel->Eval(sample);
    float radius2 = groupRadius->Eval(sample);
    float attract2 = groupAttract->Eval(sample);
    float inner2 = groupInner->Eval(sample);
    float outer2 = groupOuter->Eval(sample);

    if (counter % 10 == 0) {
        for (unsigned short i = 0; i < emitter->count; ++i) {
            const Emitter* source = emitter;
            Particle* other = source->At(i);
            if (other == particle) continue;
            bool active = other->life > 0.0f;
            if (particle->group == -1.0f) {
                if (active && other->group == -1.0f)
                    Interact(other, pos, vel, dt, scale, repel, radius, attract, inner, outer);
            } else if (particle->group >= 0.0f && active && other->group == particle->group) {
                Interact(other, pos, vel, dt, scale, repel2, radius2, attract2, inner2, outer2);
            }
        }
    }

    if (emitter->position.x >= delayTime) {
        if (particle->group == -1.0f) {
            for (int i = 0; i < targets.capacity; ++i) {
                if (pos.DistanceTo(targets.data[i]) < captureRadius) {
                    particle->group = (float)i;
                    break;
                }
            }
        } else {
            Vec3 toward = (targets.data[(int)particle->group] - pos) * pullStrength;
            toward.y = 0.0f;
            vel.AddScaled(toward, dt);
        }
        if (!init && particle->group >= 0.0f) {
            if (pos.DistanceTo(targets.data[(int)particle->group]) <= arrivalRadius) {
                particle->age = 1.0f;
                particle->life = -1.0f;
                sample->x = 1.0f;
            }
        }
    }
    if (particle->life >= 0.0f) {
        pos.AddScaled(vel, dt);
        Vec3 v = vel.MulAdd(vel, -damping * dt);
        *position = pos;
        *velocity = v;
    }
    ++counter;
}
}

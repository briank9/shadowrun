// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Particles] Per-frame update of a running tracer.
// NAME: PixelStorm::TracerInstance::Update
#include <math.h>
#include <string.h>
#include <new>

namespace PixelStorm {
extern const float g_eps, g_zero, g_one;

struct Vec3 {
    float x,y,z;
    Vec3() {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3& operator=(const Vec3& v) { x=v.x; y=v.y; z=v.z; return *this; }
    Vec3 operator-(const Vec3& v) const { return Vec3(x-v.x, y-v.y, z-v.z); }
    Vec3 operator+(const Vec3& v) const { return Vec3(x+v.x, y+v.y, z+v.z); }
    Vec3 operator*(float s) const { return Vec3(s*x, y*s, z*s); }
    Vec3 operator/(float s) const { float inv = 1.0f / s; return Vec3(inv*x, inv*y, inv*z); }
    Vec3& Div(float s) { float inv = 1.0f / s; x = inv*x; y = inv*y; z = inv*z; return *this; }
    float Length() const { float len = y*y+x*x+z*z; return sqrtf(len); }
    static __forceinline const Vec3& Origin() { static Vec3 v(g_zero,g_zero,g_zero); return v; }
};
struct __declspec(align(16)) Quat {
    float x,y,z,w;
    Quat() {}
    Quat(const Quat& v) : x(v.x),y(v.y),z(v.z),w(v.w) {}
    Quat(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
    Quat& operator=(const Quat& v) { x=v.x; y=v.y; z=v.z; w=v.w; return *this; }
    static __forceinline const Quat& Identity() { static Quat q(g_zero,g_zero,g_zero,g_one); return q; }
};
struct Transform { Vec3 x,y,z,position; };
struct Source {
    char pad[0x90];
    Transform transform;
};
struct Clock { char pad[0x30]; double time; };
extern Clock* g_clock;

struct Curve {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8();
    virtual void v9(); virtual void v10();
    virtual float Sample(const float* values);
};
struct Config {
    char pad[0x60];
    Curve *width,*length,*speed,*duration;
};
struct HandleEntry { Config* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Config* Resolve(volatile HandleEntry* q, const unsigned& h) {
    Config* o = q->obj; unsigned t = q->tag;
    volatile HandleEntry e; e.obj = o; unsigned hh = h; e.tag = t;
    unsigned __int64 a = e.tag; unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
}

struct Input { char pad[0x18]; const void* data; };
struct Bounds {
    Vec3 center;
    float radius;
    Quat rotation;
    Vec3 extent;
    __forceinline Bounds() { rotation=Quat::Identity(); extent=Vec3::Origin(); }
    Bounds& operator=(const Bounds& b) {
        rotation=b.rotation; extent=b.extent; center=b.center; radius=b.radius;
        return *this;
    }
};
struct TracerInstance {
    char pad[0xe0];
    Source* source;
    unsigned handle;
    char padE8[8];
    Bounds bounds;
    float values[16];
    bool first;
    float age, random;
    Vec3 start, direction;
    float lastTime, distance, limit;
    bool vf1C(Input*);
};

// FUNCTION: 006b7dc0
bool TracerInstance::vf1C(Input* input) {
    memcpy_s(values, sizeof(values), input->data, sizeof(values));
    Config* cfg = Resolve(&g_HandleTable[handle & 0xffff],handle);
    float now = (float)g_clock->time;
    Transform* t = &source->transform;
    Vec3 dir = t->y;
    Vec3 pos = t->position;
    bool alive = true;
    if (first) {
        start = pos;
        direction = dir;
    } else {
        Vec3 delta = pos - start;
        limit = delta.Length();
        if (limit > g_eps) {
            direction = delta / limit;
        }
    }
    if (!first) {
        float duration = cfg->duration->Sample(values);
        float dt = (float)(g_clock->time - lastTime);
        age += dt / duration;
        if (age >= 1.0f) {
            age = 1.0f;
            alive = false;
        }
        values[0] = age;
        values[1] = random;
        float length = cfg->length->Sample(values);
        float width = cfg->width->Sample(values);
        float speed = cfg->speed->Sample(values);
        if (speed > 0.0f) {
            distance += speed * dt;
            if (distance >= limit) {
                distance = limit;
                alive = false;
            }
        } else {
            length = distance = limit;
        }
        float tail = distance-length > 0.0f ? distance-length : 0.0f;
        Vec3 origin = start;
        const Vec3& d = direction;
        struct Segment { Vec3 head, back; } line;
        Vec3& head = line.head;
        Vec3& back = line.back;
        head.x = d.x*distance + origin.x;
        head.y = d.y*distance + origin.y;
        head.z = d.z*distance + origin.z;
        back.x = d.x*tail + origin.x;
        back.y = d.y*tail + origin.y;
        back.z = d.z*tail + origin.z;
        Vec3& center = *new (&line.back) Vec3((back + head) * 0.5f);
        Bounds box;
        box.center = center;
        box.radius = length*0.5f > width*0.5f ? length*0.5f : width*0.5f;
        bounds = box;
    }
    lastTime = now;
    first = false;
    return alive;
}
}

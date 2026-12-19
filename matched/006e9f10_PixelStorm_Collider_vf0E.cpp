// STATUS: 59.3% Reordered line length sum (x,y,z), Pad() on bounce, and direct p->age clamp (+0.9%); Vec3 stack slot offsets still differ.
static __forceinline float Pad(float a) { float q = a; return q; }
#include <math.h>
#pragma intrinsic(fabs, sqrt, atan)
extern "C" __declspec(dllimport) void* __stdcall DecodePointer(void*);

extern const float g_zero, g_one, g_epsilon;        // 00f1b18c, 00f1b190, 00f1e418
extern float g_randScale;                           // 0126e4b8
int Rand_NextWord();                                // 00487f60
inline float Random01() { return float(Rand_NextWord() & 0xffffff) * g_randScale; }

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    Vec3& operator=(const Vec3& v) { x=v.x; y=v.y; z=v.z; return *this; }
    Vec3 operator-(const Vec3& v) const { return Vec3(x-v.x,y-v.y,z-v.z); }
    Vec3 operator+(const Vec3& v) const { return Vec3(x+v.x,y+v.y,z+v.z); }
    Vec3 operator*(float s) const { return Vec3(x*s,y*s,z*s); }
    float Dot(const Vec3& v) const { return x*v.x + y*v.y + z*v.z; }
    float LengthSquared() const { return x*x + y*y + z*z; }
    void Normalize() {
        float inv = 1.0f / sqrtf(LengthSquared());
        x = inv*x; y = inv*y; z = inv*z;
    }
    Vec3 AddScaled(const Vec3& d, float s) const {
        return Vec3(d.x * s + x, d.y * s + y, d.z * s + z);
    }
};

inline Vec3 operator*(float s, const Vec3& v) { return Vec3(s*v.x,s*v.y,s*v.z); }
struct __declspec(align(16)) Ray { Vec3 dir; float length; Vec3 origin; };
typedef bool (__cdecl *RayTest)(Ray*, Vec3*);
extern void* g_rayTest;                             // 01941a08
struct __declspec(align(16)) Matrix {
    Vec3 x, y, z, pos;
    __forceinline Matrix(const Vec3& p) : x(g_one,g_zero,g_zero), y(g_zero,g_one,g_zero),
                            z(g_zero,g_zero,g_one), pos(p) {}
    __declspec(noalias) void BuildOrthonormalFrame(const Vec3*, int, int, int); // 005294e0
};
struct RingBuffer { void PushEntry(__int64*, Matrix*); }; // 004d9a80
struct Manager { char pad[0x44]; RingBuffer* buffer; };
extern Manager* g_manager;                         // 01279050
extern void* g_world;                              // 012790c4

namespace PixelStorm {
struct Particle { float age; char pad[0x3c]; float radius; };
struct Curve {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0A();
    virtual float Eval(float* time);
};
struct Ballistic {
    char pad[0x80];
    void vf0E(float*, int, Particle*, Vec3*, Vec3*, int, float, const Vec3*);
};
struct Collider : Ballistic {
    Curve* restitution;
    Curve* ageStep;
    float scale;
    int pad8c;
    __int64 effect;
    int scatter;
    float spread;
    float range;
    void vf0E(float*, int, Particle*, Vec3*, Vec3*, int, float, const Vec3*);
};

// FUNCTION: 006e9f10
void Collider::vf0E(float* time, int a2, Particle* p, Vec3* pos, Vec3* vel, int a6,
                    float dt, const Vec3* direction)
{
    Vec3 start(*pos);
    Ballistic::vf0E(time, a2, p, pos, vel, a6, dt, direction);
    // Extend the swept segment by the scaled particle radius.
    float x = pos->x, y = pos->y, z = pos->z;
    Vec3 velocity(*vel);
    Vec3 diff(x-start.x, y-start.y, z-start.z);
    if (fabsf(diff.LengthSquared()) <= g_epsilon) {
        *pos = start;
        return;
    }
    Vec3 dir(diff);
    dir.Normalize();
    float radius = p->radius;
    Vec3 end = Vec3(x,y,z).AddScaled(dir, fabsf(scale * radius));
    if (scatter) {
        float angle = atanf(spread);
        // VC8 evaluates the constructor arguments in z, y, x order.
        Vec3 r(Random01(), Random01(), Random01());
        Vec3 d((r.x-0.5f)*angle + direction->x,
               (r.y-0.5f)*angle + direction->y,
               (r.z-0.5f)*angle + direction->z);
        d.Normalize();
        end = start.AddScaled(d, range);
        p->age = 0.999999f;
    }

    Vec3 line = end - start;
    Ray ray;
    float length = sqrtf(line.x*line.x + line.y*line.y + line.z*line.z);
    ray.dir = line * (g_one / length);
    ray.length = length;
    ray.origin = start;
    Vec3 normal;
    RayTest test = (RayTest)DecodePointer(g_rayTest);
    if (!test(&ray, &normal))
        return;

    // A successful test updates the ray length to the contact distance.
    Vec3 point = ray.origin + ray.length * ray.dir;
    Vec3 n(normal);
    Vec3 surface(n);
    float bounce = Pad(restitution->Eval(time));
    float impulse = -(n.Dot(velocity) * (g_one + bounce));
    velocity = velocity.AddScaled(n, impulse);
    Vec3 result = point.AddScaled(surface, radius * scale + 0.001f);
    if (effect) {
        Matrix frame(point);
        frame.BuildOrthonormalFrame(&surface, 1, 2, 0);
        if (g_world)
            g_manager->buffer->PushEntry(&effect, &frame);
        p->age = 0.999999f;
    } else {
        p->age += ageStep->Eval(time);
        if (p->age > 0.999999f) p->age = 0.999999f;
    }
    *time = p->age;
    *pos = result;
    *vel = velocity;
}
}

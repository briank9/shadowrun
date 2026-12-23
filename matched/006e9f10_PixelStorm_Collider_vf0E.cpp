// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Effects] Moves a particle and tests the path against the world; on a hit it bounces the particle off the surface and can spawn an impact effect there.
#include <math.h>
#pragma intrinsic(fabs, sqrt, atan)
extern "C" __declspec(dllimport) void* __stdcall DecodePointer(void*);

extern const float g_zero, g_one, g_epsilon;        // 00f1b18c, 00f1b190, 00f1e418
extern float g_randScale;                           // 0126e4b8
int Rand_NextWord();                                // 00487f60
inline float Random01() { return float(Rand_NextWord() & 0xffffff) * g_randScale; }

inline float Min(float a, float b) { return a > b ? b : a; }
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    Vec3& operator=(const Vec3& v) { x=v.x; y=v.y; z=v.z; return *this; }
    Vec3 operator-(const Vec3& v) const { return Vec3(x-v.x,y-v.y,z-v.z); }
    float Dot(const Vec3& v) const { return x*v.x + y*v.y + z*v.z; }
    float LengthSquared() const { return x*x + y*y + z*z; }
    __forceinline void SetCross(const Vec3& a, const Vec3& b) { x = a.y*b.z - a.z*b.y; y = a.z*b.x - a.x*b.z; z = a.x*b.y - a.y*b.x; }
    __forceinline void SetScaled(const Vec3& v, float s) { x = v.x*s; y = v.y*s; z = v.z*s; }
    void AddMul(const Vec3& d, float s) { x = d.x*s + x; y = d.y*s + y; z = d.z*s + z; }
    Vec3 AddScaled(const Vec3& d, float s) const {
        return Vec3(d.x * s + x, d.y * s + y, d.z * s + z);
    }
};

struct Vec4 : Vec3 {
    float w;
    Vec4() {}
    Vec4(const Vec3& v) : Vec3(v) {}
};
inline Vec3 Normalized(const Vec3& v) {
    float inv = 1.0f / sqrtf(v.LengthSquared());
    Vec3 r;
    r.x = inv*v.x; r.y = inv*v.y; r.z = inv*v.z;
    return r;
}

struct RayMath {
    static Vec3 Mul(const Vec3& a, const float& s) { return Vec3(a.x * s, a.y * s, a.z * s); }
    static Vec3 Add(const Vec3& a, const Vec3& b) { return Vec3(a.x + b.x, a.y + b.y, a.z + b.z); }
};
struct __declspec(align(16)) Ray {
    Vec3 dir;
    float length;
    Vec3 origin;
    Ray(const Vec3& a, const Vec3& b) {
        Vec3 d = b - a;
        float l = sqrtf(d.LengthSquared());
        float inv = g_one / l;
        Vec3 u;
        u.x = d.x * inv; u.y = d.y * inv; u.z = d.z * inv;
        dir = u; length = l; origin = a;
    }
    Vec3 End() const { return RayMath::Add(origin, RayMath::Mul(dir, length)); }
};
struct VecMath {
    static void Reflect(Vec3& v, const Vec3& n, const float& b) {
        double scale = g_one;
        scale += b;
        float k = -(Dot(n, v) * scale);
        AddMul(v, n, k);
    }
    static float Dot(const Vec3& a, const Vec3& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
    static void AddMul(Vec3& v, const Vec3& d, float s) { v.x = d.x * s + v.x; v.y = d.y * s + v.y; v.z = d.z * s + v.z; }
};
typedef bool (__cdecl *RayTest)(Ray*, Vec3*);
extern void* g_rayTest;                             // 01941a08
struct __declspec(align(16)) Matrix {
    Vec3 x, y, z, pos;
    __forceinline Matrix(const Vec3& p) { float o = g_one, n = g_zero; x = Vec3(o,n,n); y = Vec3(n,o,n); z = Vec3(n,n,o); pos = p; }
    void BuildOrthonormalFrame(const Vec3& n, int y, int x, int z); // 005294e0
};
extern const float g_negOne;
inline float Abs(float f) { int bits = *(int*)&f & 0x7fffffff; return *(float*)&bits; }
inline void Matrix::BuildOrthonormalFrame(const Vec3& v, int i, int j, int k) {
    float zero = g_zero;
    float lengthSq = v.LengthSquared();
    if (Abs(lengthSq - zero) <= 1.0e-6f) return;
    Vec3 first;
    Vec3 second = ((Vec3*)this)[j];
    Vec3 third;
    Vec3 crossA; crossA.SetCross(second, v);
    float a = crossA.LengthSquared();
    if (k == -1) {
        if (Abs(a - zero) <= 1.0e-6f) return;
        k = 3 - i - j;
        float s = g_one / (float)sqrt(a);
        third.SetScaled(crossA, s);
        if ((j + 1) % 3 == i) {
            first.SetCross(third, second);
        } else {
            third.x = -third.x; third.y = -third.y; third.z = -third.z;
            first.SetCross(second, third);
        }
    } else {
        first = ((Vec3*)this)[i];
        Vec3 crossB; crossB.SetCross(first, v);
        float b = crossB.LengthSquared();
        float one = g_one;
        float negOne = g_negOne;
        float inv = one / (float)sqrt(lengthSq);
        first.SetScaled(v, inv);
        if (a > b) {
            if ((j + 1) % 3 == i) {
                float s = one / (float)sqrt(a);
                third.SetScaled(crossA, s);
                second.SetCross(first, third);
            } else {
                float s = negOne / (float)sqrt(a);
                third.SetScaled(crossA, s);
                second.SetCross(third, first);
            }
        } else {
            if ((j + 1) % 3 == i) {
                float s = negOne / (float)sqrt(b);
                third.SetScaled(crossB, s);
                second.SetCross(first, third);
            } else {
                float s = one / (float)sqrt(b);
                third.SetScaled(crossB, s);
                second.SetCross(third, first);
            }
        }
    }
    ((Vec3*)this)[i] = first;
    ((Vec3*)this)[j] = second;
    ((Vec3*)this)[k] = third;
}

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
    float amount;
    Ballistic::vf0E(time, a2, p, pos, vel, a6, dt, direction);
    // Extend the swept segment by the scaled particle radius.
    Vec3 cur(*pos);
    Vec3 velocity(*vel);
    Vec3 diff = cur - start;
    if (fabsf(diff.LengthSquared()) <= g_epsilon) {
        *pos = start;
        return;
    }
    Vec3 dir = Normalized(diff);
    float radius = p->radius;
    const float& sizeScale = scale;
    amount = fabsf(sizeScale * radius);
    Vec3 end = cur.AddScaled(dir, amount);
    if (scatter) {
        float angle = atanf(spread);
        // VC8 evaluates the constructor arguments in z, y, x order.
        Vec3 r(Random01(), Random01(), Random01());
        Vec3 d((r.x-0.5f)*angle + direction->x,
               (r.y-0.5f)*angle + direction->y,
               (r.z-0.5f)*angle + direction->z);
        dir = Normalized(d);
        float reach = range;
        end = start.AddScaled(dir, reach);
        p->age = 0.999999f;
    }

    Ray ray(start, end);
    Vec3 normal;
    RayTest test = (RayTest)DecodePointer(g_rayTest);
    if (!test(&ray, &normal))
        return;

    // A successful test updates the ray length to the contact distance.
    Vec3 surface(normal);
    Vec3 point = ray.End();
    Vec4 n(surface);
    amount = restitution->Eval(time);   // bounce factor, same local as above
    VecMath::Reflect(velocity, n, amount);
    cur = point;
    cur.AddMul(surface, radius * sizeScale + 0.001f);
    if (effect) {
        Matrix frame(point);
        frame.BuildOrthonormalFrame(surface, 1, 2, 0);
        if (g_world)
            g_manager->buffer->PushEntry(&effect, &frame);
        p->age = 0.999999f;
    } else {
        p->age += ageStep->Eval(time);
        p->age = Min(p->age, 0.999999f);
    }
    *time = p->age;
    *pos = cur;
    *vel = velocity;
}
}

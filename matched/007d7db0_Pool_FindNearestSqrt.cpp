// STATUS: 72.9% same length; left: center.x is loaded a little too early (original: inside the ray length calculation), order of the last hit additions
// DOES: [AI] Finds where a line of sight between two points first touches a nearby large object's four-metre sphere, and sweeps the character to that point; returns true when the way is usable.
// NOTE: volatile Vec3 pos and the unused zdum references are no-code knobs; g_done is the double 1.0 constant the original compares with (a literal is narrowed to float).
#include <math.h>
extern const float g_one, g_four;
extern const float zdum; extern const double g_done;
template<class T> __forceinline T J_(T x) { return x ? x : x; }
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    Vec3(float x, float y, float z) : x(x), y(y), z(z) {}
    Vec3& operator=(const Vec3& v) { x = v.x; y = v.y; z = v.z; return *this; }
    Vec3 operator+(const Vec3& v) const { return Vec3(x + v.x, y + v.y, z + v.z); }
    Vec3 operator-(const Vec3& v) const { return Vec3(x - v.x, y - v.y, z - v.z); }
    Vec3 operator*(float v) const { return Vec3(x * v, y * v, z * v); }
    Vec3& operator*=(float v) { x *= v; y *= v; z *= v; return *this; }
    Vec3& operator-=(const Vec3& v) { x -= v.x; y -= v.y; z -= v.z; return *this; }
    Vec3& operator+=(const Vec3& v) { x += v.x; y += v.y; z += v.z; return *this; }
    float Length() const { return sqrtf(x*x + y*y + z*z); }
    float Normalize() { float l = Length(); *this *= (g_one / l); return l; }
    void Scale(float k) { x *= k; y *= k; z *= k; }
};
inline void Assign(Vec3& a, Vec3 b) { a = b; }
struct Sphere {
    Vec3 center; float radius;
    Sphere() {}
    void Set(const Vec3& c, float r) { center = c; radius = r; }
    Sphere(const Vec3& c, float r) : center(c), radius(r) {}
};
struct Ray {
    Vec3 dir;
    float length;
    Vec3 origin;
    Ray() {}
    Ray(const Vec3& a, const Vec3& b) : origin(a) { Vec3 delta = b - a; length = delta.Length(); float inv = g_one / length; dir.x = delta.x * inv; dir.y = delta.y * inv; dir.z = delta.z * inv; }
    Vec3 At(float t) const { return origin + dir * t; }
    void At(float t, Vec3& o) const { o = origin + dir * t; }
    float IntersectSphere(const Sphere&, float&) const;
};
struct Entity { char pad[0xb4]; Vec3 center; Vec3 Center() const { return center; } };
struct Entry { Entity* obj; unsigned tag; };
extern Entry handles[];
struct Item {
    char pad[0x60];
    unsigned key;
    char reserved[0x3c];
    unsigned short enabled;
    __forceinline Entity* Get() {
        volatile Entry* p = &handles[key & 0xffff];
        Entity* obj = p->obj;
        unsigned tag = p->tag;
        __declspec(align(8)) volatile Entry e;
        e.obj = obj;
        unsigned h = key;
        e.tag = tag;
        unsigned __int64 a = e.tag, b = h;
        if (a == b) return e.obj;
        return 0;
    }
};
struct World { char pad[0x1ac]; int list; };
extern World* world;
struct Iterator {
    int* ptr;
    int index;
    void Init();
    Item* Current();
    void Advance();
    Iterator(int* list) : ptr(list), index(0) { Init(); }
};
struct Actor { char pad[0x5a4]; float height; };
struct Pool {
    bool Sweep(Actor*, Vec3*, Vec3*, int, float, int);
    bool Find(Actor*, Vec3*, const Vec3&, Vec3&);
};

__forceinline float Max1(float x) { if (x < g_done) return g_one; return x; }
__forceinline float Max2(const float& x, const float& y) { return x < g_done ? y : x; }
// FUNCTION: 007d7db0
bool Pool::Find(Actor* actor, Vec3* base, const Vec3& from, Vec3& to)
{
    Iterator it(&world->list);
    while (Item* item = it.Current()) {
        it.Advance();
        Entity* entity = item->Get();
        if (!entity || !item->enabled)
            continue;
        Vec3 a = from, b = to; a.y = actor->height * 0.5f + a.y; b.y = actor->height * 0.5f + b.y;
        typedef __declspec(align(16)) Sphere SPH;
        float cx = entity->center.x; Ray ray(a, b); SPH sphere; sphere.center.y = entity->center.y; sphere.center.z = entity->center.z; sphere.center.x = cx; sphere.radius = g_four;
        float chord;
        float t = ray.IntersectSphere(sphere, chord);
        if (t == 0.0f)
            return false;
        if (chord > 0.0f) {
            Vec3 hit = ray.At(t); hit.y -= actor->height * 0.5f; volatile Vec3 pos; pos.x = hit.x; pos.y = hit.y; to.x = hit.x; to.y = hit.y; pos.z = hit.z; to.z = hit.z;
             if (Sweep(actor, base, &to, 1, t < g_done ? g_one : t, 1))
                return true;
        }
    }
    Sweep(actor, base, &to, 1, 0.0f, 1);
    return true;
}

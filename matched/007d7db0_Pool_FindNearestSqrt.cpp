// STATUS: 86.6% same length, slots right; left: register pair xmm6/xmm7 and store order in the ray length calculation, order of the last hit stores
// DOES: [AI] Finds where a line of sight between two points first touches a nearby large object's four-metre sphere, and sweeps the character to that point; returns true when the way is usable.
// NOTE: the volatile handle copy in Item::Get is an aid from the earlier version. The sphere centre x is read inside the ray set-up (cx parameter); the helper split is a guess.
#include <math.h>
extern const float g_one, g_four;
extern const double g_done;
struct Vec3 {
    float x, y, z;
    Vec3() {}
    float& operator[](int i) { return (&x)[i]; }
    const float& operator[](int i) const { return (&x)[i]; }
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
};
struct Sphere {
    Vec3 center; float radius;
    Sphere() {}
    Sphere(const Vec3& c, float r) : center(c), radius(r) {}
};
struct Ray {
    Vec3 dir;
    float length;
    Vec3 origin;
    Ray() {}
    Ray(const Vec3& a, const Vec3& b) : origin(a) { Vec3 delta = b - a; length = delta.Length(); float inv = g_one / length; dir.x = delta.x * inv; dir.y = delta.y * inv; dir.z = delta.z * inv; }
    Ray(const Vec3& a, const Vec3& b, const float& ex, float& cx) : origin(a) { Vec3 delta = b - a; cx = ex; length = delta.Length(); float inv = g_one / length; dir.x = delta.x * inv; dir.y = delta.y * inv; dir.z = delta.z * inv; }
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

inline void AssignLowered(Vec3& a, Vec3 b, Actor* c) { b.y -= c->height * 0.5f; a = b; }
struct Pool {
    bool Sweep(Actor*, Vec3*, Vec3*, int, float, int);
    bool Find(Actor*, Vec3*, const Vec3&, Vec3&);
};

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
        float cx; Ray ray(a, b, entity->center.x, cx); SPH sphere; sphere.center.y = entity->center.y; sphere.center.z = entity->center.z; sphere.center.x = cx; sphere.radius = g_four;
        float chord;
        float t = ray.IntersectSphere(sphere, chord);
        if (t == 0.0f)
            return false;
        if (chord > 0.0f) {
            Vec3 hit = ray.At(t); hit[1] -= actor->height * 0.5f; to = hit;
            if (Sweep(actor, base, &to, 1, t < g_done ? g_one : t, 1))
                return true;
        }
    }
    Sweep(actor, base, &to, 1, 0.0f, 1);
    return true;
}

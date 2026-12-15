// STATUS: 62.5% SSE register allocation, temporary stack slots and hit stores differ
#include <math.h>
extern const float g_one, g_four;
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    Vec3(float x, float y, float z) : x(x), y(y), z(z) {}
    Vec3 operator+(const Vec3& v) const { return Vec3(x + v.x, y + v.y, z + v.z); }
    Vec3 operator-(const Vec3& v) const { return Vec3(x - v.x, y - v.y, z - v.z); }
    Vec3 operator*(float v) const { return Vec3(x * v, y * v, z * v); }
    float Length() const { return sqrtf(x*x + y*y + z*z); }
};
struct Sphere { Vec3 center; float radius; };
struct Ray {
    Vec3 dir;
    float length;
    Vec3 origin;
    Ray(const Vec3& a, const Vec3& b) : origin(a) {
        Vec3 delta = b - a;
        length = delta.Length();
        float inv = g_one / length;
        dir.x = delta.x * inv;
        dir.y = delta.y * inv;
        dir.z = delta.z * inv;
    }
    float IntersectSphere(const Sphere&, float&) const;
};
struct Entity { char pad[0xb4]; Vec3 center; };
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

// FUNCTION: 007d7db0
bool Pool::Find(Actor* actor, Vec3* base, const Vec3& from, Vec3& to)
{
    Iterator it(&world->list);
    while (Item* item = it.Current()) {
        it.Advance();
        Entity* entity = item->Get();
        if (!entity || !item->enabled)
            continue;
        Vec3 a = from, b = to;
        a.y += actor->height * 0.5f;
        b.y += actor->height * 0.5f;
        Ray ray(a, b);
        __declspec(align(16)) Sphere sphere;
        sphere.center.x = entity->center.x;
        sphere.center.y = entity->center.y;
        sphere.center.z = entity->center.z;
        sphere.radius = g_four;
        float chord;
        float t = ray.IntersectSphere(sphere, chord);
        if (t == 0.0f)
            return false;
        if (chord > 0.0f) {
            Vec3 hit = ray.origin + ray.dir * t;
            hit.y -= actor->height * 0.5f;
            volatile Vec3 pos;
            to.x = pos.x = hit.x;
            to.y = pos.y = hit.y;
            to.z = pos.z = hit.z;
            float dist = t;
            if (dist < 1.0) dist = 1.0f;
            if (Sweep(actor, base, &to, 1, dist, 1))
                return true;
        }
    }
    Sweep(actor, base, &to, 1, 0.0f, 1);
    return true;
}

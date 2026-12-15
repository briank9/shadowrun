// STATUS: 16.7% two ray groups, different frame, vector scheduling and cleanup branches
#include <math.h>

extern const float g_zero, g_one, g_epsilon;
inline float Abs(float v) {
    int i = *(int*)&v & 0x7fffffff;
    return *(float*)&i;
}
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3& operator=(const Vec3& p) { x = p.x; y = p.y; z = p.z; return *this; }
    __forceinline Vec3 operator+(const Vec3& p) const { return Vec3(x+p.x, y+p.y, z+p.z); }
    __forceinline Vec3 operator-(const Vec3& p) const { return Vec3(x-p.x, y-p.y, z-p.z); }
    __forceinline Vec3 operator*(float s) const { return Vec3(x*s, y*s, z*s); }
    __forceinline Vec3 Cross(const Vec3& p) const {
        return Vec3(y*p.z - z*p.y, z*p.x - x*p.z, x*p.y - y*p.x);
    }
    float Squared() const { return x*x + y*y + z*z; }
    static const Vec3& Up() { static Vec3 v(0, 1, 0); return v; }
    static const Vec3& Zero() { static Vec3 v(g_zero, g_zero, g_zero); return v; }
    static const Vec3& Epsilon() { static Vec3 v(g_epsilon, g_epsilon, g_epsilon); return v; }
    __forceinline bool Near(const Vec3& o, const Vec3& t) const {
        return Abs(x-o.x) <= t.x && Abs(y-o.y) <= t.y && Abs(z-o.z) <= t.z;
    }
    bool NearEqual(const Vec3&, const Vec3&) const; // 004a8f40
};
const Vec3& GetUp(); // 0053d440
struct __declspec(align(16)) Transform { Vec3 a, b, c, pos; };
struct Type { bool IsA(Type*); };
extern Type *g_first, *g_second, *g_filtered;
struct Info { char pad[16]; unsigned short group; };
struct Source {
    char pad[8];
    Type* type;
    char p0c[0x94];
    struct Ref { unsigned id; Info* Get(); } ref;
};
struct Shape;
struct Target {
    void** vtable;
    int id;
    Type* type;
    char p0c[16];
    struct Ref { unsigned id; Shape* Get(); } shape;
    char p20[0x408];
    bool active;
    void WorldPoints(Shape*, Vec3*, Vec3*, float*); // 007aec50
    const Transform* GetTransform(Transform* out) {
        typedef Transform* (__thiscall *Fn)(Target*, Transform*);
        return ((Fn)vtable[35])(this, out);
    }
};
struct __declspec(align(16)) RayGroup {
    int data[6];
    RayGroup(int);
    ~RayGroup();
    void Filter(int, unsigned short, unsigned short);
    void Ray(int, const Vec3&, const Vec3&);
    void Result(int, Vec3&);
};
struct World {
    char pad[0x130];
    struct Lock { void Enter(); void Leave(); } lock;
    void Cast(RayGroup&);
};
extern World* g_world;
struct Guard {
    Guard() { g_world->lock.Enter(); }
    ~Guard() { g_world->lock.Leave(); }
};

__forceinline unsigned short Group(Source* source) {
    if (source && source->type->IsA(g_filtered)) {
        Info* info = source->ref.Get();
        if (info) return info->group;
    }
    return 0;
}

__forceinline float Fraction(float length) {
    float f = 0;
    if (length > 0) {
        f = 0.3f / length;
        if (f < 0) f = 0;
        else if (f > 1) f = 1;
    }
    return f;
}

// FUNCTION: 008ecb40
bool TestVisibility(Source* source, Target* target, const Vec3& dir, const Vec3& origin) {
    if (target && target->type->IsA(g_first)) {
        Guard guard;
        Vec3 a, b;
        float radius;
        target->WorldPoints(target->shape.Get(), &a, &b, &radius);
        Vec3 top = a;
        Transform tm;
        Vec3 bottom = target->GetTransform(&tm)->pos;
        bottom.y += 0.2f;
        Vec3 middle = bottom;
        middle.y = bottom.y + (top.y - bottom.y) * 0.5f;
        Vec3 offset = dir.Cross(Vec3::Up()) * radius * 0.3f;
        Vec3 right = middle + offset;
        Vec3 left = middle - offset;
        unsigned short group = Group(source);
        Vec3 ends[5] = {middle, right, top, left, bottom};
        Vec3 starts[5];
        for (int i = 0; i < 5; ++i) {
            Vec3 delta = ends[i] - origin;
            float length = 0;
            if (!delta.Near(Vec3::Zero(), Vec3::Epsilon()))
                length = sqrtf(delta.Squared());
            float t = Fraction(length);
            starts[i] = ends[i] * t + origin * (g_one - t);
        }
        RayGroup batch(5);
        batch.Filter(0, 5, group);
        batch.Filter(1, 5, group);
        batch.Filter(2, 5, group);
        batch.Filter(3, 5, group);
        batch.Filter(4, 5, group);
        batch.Ray(0, starts[0], ends[0]);
        batch.Ray(1, starts[1], ends[1]);
        batch.Ray(2, starts[2], ends[2]);
        batch.Ray(3, starts[3], ends[3]);
        batch.Ray(4, starts[4], ends[4]);
        g_world->Cast(batch);
        for (int i = 0; i < 5; ++i) {
            Vec3 p;
            batch.Result(i, p);
            if ((p - ends[i]).Squared() < 0.25f) return true;
        }
        return false;
    }
    if (target && target->type->IsA(g_second)) {
        Guard guard;
        if (target->active) {
            Transform tm;
            Vec3 bottom = target->GetTransform(&tm)->pos;
            Vec3 top = bottom;
            top.y += 0.8f;
            Vec3 middle = bottom;
            middle.y = bottom.y + (top.y - bottom.y) * 0.5f;
            Vec3 offset = dir.Cross(GetUp()) * 0.3f;
            Vec3 right = middle + offset;
            Vec3 left = middle - offset;
            unsigned short group = Group(source);
            Vec3 ends[5] = {middle, right, top, left, bottom};
            Vec3 starts[5];
            for (int i = 0; i < 5; ++i) {
                Vec3 delta = ends[i] - origin;
                float length = 0;
                if (!delta.NearEqual(Vec3::Zero(), Vec3::Epsilon()))
                    length = sqrtf(delta.Squared());
                float t = Fraction(length);
                starts[i] = origin * (g_one - t) + ends[i] * t;
            }
            RayGroup batch(5);
            batch.Filter(0, 5, group);
            batch.Filter(1, 5, group);
            batch.Filter(2, 5, group);
            batch.Filter(3, 5, group);
            batch.Filter(4, 5, group);
            batch.Ray(0, starts[0], ends[0]);
            batch.Ray(1, starts[1], ends[1]);
            batch.Ray(2, starts[2], ends[2]);
            batch.Ray(3, starts[3], ends[3]);
            batch.Ray(4, starts[4], ends[4]);
            g_world->Cast(batch);
            for (int i = 0; i < 5; ++i) {
                Vec3 p;
                batch.Result(i, p);
                if ((p - ends[i]).Squared() < 0.25f) return true;
            }
            return false;
        }
    }
    return true;
}

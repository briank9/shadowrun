// STATUS: MATCH
// DOES: [Combat] Tests with five rays whether a target is open to an explosion or strike, or fully behind cover.
// NAME: sr::Damage::IsTargetExposed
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
    Vec3(const Vec3& p) : x(p.x), y(p.y), z(p.z) {}
    Vec3& operator=(const Vec3& p) { x = p.x; y = p.y; z = p.z; return *this; }
    __forceinline Vec3 operator-(const Vec3& p) const { return Vec3(x-p.x, y-p.y, z-p.z); }
    __forceinline void SetCross(const Vec3& a, const Vec3& p) { x = a.y*p.z - a.z*p.y; y = a.z*p.x - a.x*p.z; z = a.x*p.y - a.y*p.x; }
    __forceinline float Dot(const Vec3& o) const { return x*o.x + y*o.y + z*o.z; }
    Vec3& Lerp(const Vec3& a, const Vec3& b, float t, float s) { x = a.x * s + b.x * t; y = a.y * s + b.y * t; z = a.z * s + b.z * t; return *this; }
    __forceinline void Subtract(const Vec3& a, const Vec3& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; }
    float Length() const { return sqrtf(x*x + y*y + z*z); }
    float Squared() const { return x*x + y*y + z*z; }
    static const Vec3& Up() { static Vec3 v(0, 1, 0); return v; }
    static const Vec3& Zero() { static Vec3 v(g_zero, g_zero, g_zero); return v; }
    static const Vec3& Epsilon() { static Vec3 v(g_epsilon, g_epsilon, g_epsilon); return v; }
    inline bool Near(const Vec3& o, const Vec3& t) const {
        return Abs(x-o.x) <= t.x && Abs(y-o.y) <= t.y && Abs(z-o.z) <= t.z;
    }
};
struct __declspec(align(16)) Transform { Vec3 a, b, c, pos;  Vec3 Pos() const { return pos; } };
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
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f(); virtual void v20(); virtual void v21(); virtual void v22(); virtual Transform GetTransform();
    int id;
    Type* type;
    char p0c[16];
    struct Ref { unsigned id; Shape* Get(); } shape;
    char p20[0x408];
    bool active;
    void WorldPoints(Shape*, Vec3*, Vec3*, float*); // 007aec50
};
struct RayGroup {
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
    unsigned short group = 0;
    if (source && source->type->IsA(g_filtered)) {
        Info* info = source->ref.Get();
        if (info) group = info->group;
    }
    return group;
}

__forceinline void Subtract(const Vec3& a, const Vec3& b, Vec3& r) { r.x = a.x - b.x; r.y = a.y - b.y; r.z = a.z - b.z; }
__forceinline void SetFraction(float& f, float length) {
    f = 0;
    if (length > 0) {
        f = 0.3f / length;
        if (f < 0) f = 0;
        else if (f > 1) f = 1;
    }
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
        Vec3 bottom = target->GetTransform().Pos();
        bottom.y += 0.2f;
        Vec3 side; side.SetCross(dir, Vec3::Up());
        Vec3 middle = bottom;
        middle.y = bottom.y + (top.y - bottom.y) * 0.5f;
        Vec3 right, left;
        right.x = middle.x + side.x * radius * 0.3f;
        right.y = middle.y + side.y * radius * 0.3f;
        right.z = middle.z + side.z * radius * 0.3f;
        left.x = middle.x - side.x * radius * 0.3f;
        left.y = middle.y - side.y * radius * 0.3f;
        left.z = middle.z - side.z * radius * 0.3f;
        unsigned short group = Group(source);
        Vec3 ends[5] = {middle, right, top, left, bottom};
        Vec3 starts[5];
        for (int i = 0; i < 5; ++i) {
            float length = 0;
            const Vec3& from = origin;
            Vec3 delta;
            Subtract(ends[i], from, delta);
            const Vec3& epsilon = Vec3::Epsilon();
            const Vec3& zero = Vec3::Zero();
            if (!delta.Near(zero, epsilon))
                length = sqrtf(delta.Dot(delta));
            float t = Fraction(length);
            const Vec3& end = ends[i];
            const Vec3& base = origin;
            starts[i].Lerp(base, end, t, g_one - t);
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
            Vec3 bottom = target->GetTransform().Pos();
            Vec3 top = bottom;
            top.y += 0.8f;
            Vec3 side; side.SetCross(dir, Vec3::Up());
            Vec3 middle = bottom;
            middle.y = bottom.y + (top.y - bottom.y) * 0.5f;
            Vec3 right, left;
            right.x = middle.x + side.x * 0.3f;
            right.y = middle.y + side.y * 0.3f;
            right.z = middle.z + side.z * 0.3f;
            left.x = middle.x - side.x * 0.3f;
            left.y = middle.y - side.y * 0.3f;
            left.z = middle.z - side.z * 0.3f;
            unsigned short group = Group(source);
            Vec3 ends[5] = {middle, right, top, left, bottom};
            Vec3 starts[5];
            for (int i = 0; i < 5; ++i) {
                float length = 0;
                const Vec3& from = origin;
                Vec3 delta;
                delta.Subtract(ends[i], from);
                const Vec3& epsilon = Vec3::Epsilon();
                const Vec3& zero = Vec3::Zero();
                if (!delta.Near(zero, epsilon))
                    length = delta.Length();
                float t;
                SetFraction(t, length);
                const Vec3& end = ends[i];
                Vec3& start = starts[i];
                start.Lerp(origin, end, t, g_one - t);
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

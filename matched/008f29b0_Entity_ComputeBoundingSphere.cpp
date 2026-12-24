// STATUS: MATCH
// DOES: [Physics] Works out a ball around the body of an object.
// NAME: Object_GetBodySphere
#include <math.h>

struct Vec3 {
    float x, y, z;
    Vec3 operator-(const Vec3& v) const {
        Vec3 r = { x - v.x, y - v.y, z - v.z };
        return r;
    }
    Vec3 operator*(float s) const {
        Vec3 r = { x * s, y * s, z * s };
        return r;
    }
    float LengthSquared() const { return y*y + x*x + z*z; }
    float Length() const { return (float)sqrt((double)LengthSquared()); }
};
struct __declspec(align(16)) Vec4 {
    float x, y, z, w;
    Vec4(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
    Vec4(const Vec4& v) : x(v.x), y(v.y), z(v.z), w(v.w) {}
};
void Vec3_Copy(Vec3* v, const Vec4* src);

struct Shape {
    char pad0[0xc];
    int kind;
    float radius;
    Vec4 a;
    Vec4 b;
};
struct ShapeRef {
    Shape* ptr;
    Shape* Get() const { return ptr; }
};
struct Body {
    char pad0[0x10];
    ShapeRef shape;
};
struct Physics { Body* GetBody(); };
struct Object { char pad0[0x48]; Physics* physics; };
struct Entity { char pad0[0xa0]; unsigned h; };
struct HandleEntry { Object* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline Object* Resolve(HandleEntry* p, unsigned h)
{
    volatile HandleEntry* q = p;
    Object* o = q->obj;
    unsigned t = q->tag;
    unsigned hh = h;
    volatile HandleEntry e;
    e.obj = o;
    e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
}

// FUNCTION: 008f29b0
bool Entity_ComputeBoundingSphere(Entity* entity, Vec3* center, float* radius)
{
    Object* obj = Resolve(&g_HandleTable[entity->h & 0xffff], entity->h);
    if (obj) {
        Shape* shape = obj->physics->GetBody()->shape.Get();
        if (shape->kind == 7) {
            static Vec4 offset(0.0f, 0.0f, 0.0f, 0.12f);
            Vec4 a = shape->a;
            Vec4 b = shape->b;
            float r = shape->radius;
            Vec3 from, to;
            Vec3_Copy(&from, &a);
            Vec3_Copy(&to, &b);
            Vec3 half = (to - from) * 0.5f;
            center->x = half.x + from.x;
            center->y = from.y + half.y;
            center->z = from.z + half.z;
            *radius = half.Length() * 0.5f + r;
            return true;
        }
    }
    return false;
}

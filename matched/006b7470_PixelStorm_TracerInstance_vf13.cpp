// STATUS: MATCH
// DOES: [Effects] Draws a tracer (the streak of a shot) as a flat strip along its path that always faces the camera.
// NAME: PixelStorm::TracerInstance::vf13
#include <math.h>
#pragma intrinsic(sqrt)
extern const float g_zero;
extern const float g_eps;
__forceinline float Abs(float f) {
    int i = *(int*)&f & 0x7fffffff;
    return *(float*)&i;
}
__forceinline bool NearlyZero(float v) {
    return Abs(v - g_zero) <= g_eps;
}
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    Vec3& operator=(const Vec3& v) { x = v.x; y = v.y; z = v.z; return *this; }
    __forceinline Vec3 operator+(const Vec3& v) const { Vec3 r(*this); r += v; return r; }
    __forceinline Vec3 operator-(const Vec3& v) const { Vec3 r(*this); r -= v; return r; }
    __forceinline Vec3 operator*(float n) const { Vec3 r; r.x = x * n; r.y = y * n; r.z = z * n; return r; }
    __forceinline Vec3& operator+=(const Vec3& v) { x += v.x; y += v.y; z += v.z; return *this; }
    __forceinline Vec3& operator-=(const Vec3& v) { x -= v.x; y -= v.y; z -= v.z; return *this; }
    __forceinline Vec3& operator*=(float n) { x *= n; y *= n; z *= n; return *this; }
    __forceinline Vec3 Cross(const Vec3& v) const { return Vec3(y*v.z - z*v.y, z*v.x - x*v.z, x*v.y - y*v.x); }
    __forceinline void SetCross(const Vec3& a, const Vec3& b) { x = a.y*b.z - a.z*b.y; y = a.z*b.x - a.x*b.z; z = a.x*b.y - a.y*b.x; }
    __forceinline float LenSq() const { return x*x + y*y + z*z; }
    __forceinline float Length() const { return sqrtf(LenSq()); }
    __forceinline void Normalize() { *this *= 1.0f / Length(); }
    __forceinline void PointOnRay(const Vec3& p, const Vec3& d, float t) { x = d.x * t + p.x; y = d.y * t + p.y; z = d.z * t + p.z; }
};
inline const Vec3& Up() {
    static Vec3 up(0.0f, 1.0f, 0.0f);
    return up;
}

struct UV {
    float u, v;
    UV& operator=(const UV& t) { u = t.u; v = t.v; return *this; }
};
struct Color { unsigned value; Color& operator=(const Color& c) { value = c.value; return *this; } };
struct Vertex { Vec3 pos; Color color; UV uv; };
struct Params { float age, random; };
struct Context { char pad[0x54]; Vec3 eye; };
struct Resource { char pad0[0x44]; int value; };
struct ResourceHandle { unsigned id; Resource* Get(); };
struct Material { char pad0[0x40]; ResourceHandle resource; };
struct MaterialHandle { unsigned id; Material* Get(); };
struct Owner { char pad0[0x70]; MaterialHandle material; };
struct Entry {
    void Get(Context*, Params**);
};
struct Table {
    int pad0;
    Table* parent;
    char pad8[0x3c - 8];
    Owner* owner;
    Entry* Find(Context*, int key);
};

struct __declspec(align(8)) HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline void* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  void* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

__forceinline void* ResolveMid(HandleEntry* p, const unsigned& h) {
  volatile HandleEntry* q = p;
  void* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

#define V4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)
struct Device {
    V16(a) V16(b) V16(c) V16(d) V4(e) V4(f)
    virtual void g0(); virtual void g1(); virtual void g2();
    virtual void Bind(int);
};
extern Device* g_device;
unsigned Table_GetIdAndFlag(Table*, unsigned, int*);
void Draw_DispatchPass(Context*, int, Table*, unsigned, unsigned, int, unsigned, Vertex**, unsigned char);
void EndPass(Table*);
struct Channel {
    V4(a) V4(b) virtual void c0(); virtual void c1(); virtual void c2();
    virtual float Eval(const Params*);
    int pad4;
    int count;
};
struct ColorSource { unsigned Sample(const Params*); };
struct Tracer {
    char pad0[0x58];
    unsigned char flags;
    ColorSource* color;
    Channel *width, *length, *enabled, *unused;
    Channel *offsetX, *offsetY, *scaleX, *scaleY, *frame;
};
namespace PixelStorm {
struct TracerInstance {
    char pad0[0xe4];
    unsigned tracer;
    char padE8[0x164 - 0xe8];
    float age, random;
    Vec3 origin, direction;
    float unused, distance, fallback;
    void vf13(Context*, Table*, unsigned);
};

// FUNCTION: 006b7470
void TracerInstance::vf13(Context* ctx, Table* table, unsigned pass)
{
    Tracer* definition = (Tracer*)ResolveMid(&g_HandleTable[tracer & 0xffff], tracer);
    // The original expects a parameter entry at 0x11 and uses its output unconditionally.
    Params* params;
    Entry* entry = table->parent->Find(ctx, 0x11);
    if (entry) entry->Get(ctx, &params);
    Params* state = params;
    state->age = age;
    state->random = random;

    unsigned* ph = &table->owner->material.id;
    Material* material = (Material*)Resolve(&g_HandleTable[*ph & 0xffff], *ph);
    int flag;
    unsigned id = Table_GetIdAndFlag(table, pass, &flag);
    Resource* resource = (Resource*)ResolveMid(&g_HandleTable[material->resource.id & 0xffff], material->resource.id);
    g_device->Bind(resource->value);
    Vertex* dst;
    Draw_DispatchPass(ctx, flag, table, id, pass, 4, 6, &dst, definition->flags);
    if (!dst) return;
    Vertex* v = dst;
    float length = definition->length->Eval(state);
    float halfWidth = definition->width->Eval(state) * 0.5;
    if (definition->enabled->Eval(state) <= 0.0f)
        length = fallback;
    float current = distance;
    float tail = current - length > 0.0f ? current - length : 0.0f;
    __declspec(align(16)) const Vec3 dir(direction.x, direction.y, direction.z);
    const Vec3 start = origin;
    Vec3 head, end;
    head.PointOnRay(start, dir, current);
    end.PointOnRay(start, dir, tail);
    const Vec3 eye = ctx->eye;
    Vec3 view = head - eye;
    view.Normalize();
    Vec3 side = dir.Cross(view);
    float sq = side.LenSq();
    if (NearlyZero(sq)) {
        const Vec3& up = Up();
        side.SetCross(dir, up);
        sq = side.LenSq();
        if (NearlyZero(sq))
            side = Vec3(1.0f, 0.0f, 0.0f);
        else
            side.Normalize();
    } else {
        const float inv = 1.0f / sqrtf(sq);
        side.x *= inv;
        side.y *= inv;
        side.z *= inv;
    }
    side *= halfWidth;
    v[0].pos = head - side;
    v[1].pos = head + side;
    v[2].pos = end + side;
    v[3].pos = v[2].pos;
    v[4].pos = end - side;
    v[5].pos = v[0].pos;

    v[0].color.value = definition->color->Sample(state);
    v[1].color = v[0].color;
    v[2].color = v[0].color;
    v[3].color = v[0].color;
    v[4].color = v[0].color;
    v[5].color = v[0].color;

    float u = definition->offsetX->Eval(state);
    float t = definition->offsetY->Eval(state);
    float width = definition->scaleX->Eval(state);
    float height = definition->scaleY->Eval(state);
    Channel* frame = definition->frame;
    if (frame->count) {
        float f = frame->Eval(state);
        unsigned char row = (unsigned char)(f * width);
        float inv = 1.0f / width;
        unsigned char col = (unsigned char)(f - row * inv);
        u = fmodf(u + col * width, 1.0f);
        t = fmodf(t + row * height, 1.0f);
    }
    float u2 = width + u;
    float t2 = height + t;
    v[0].uv.u = u;  v[0].uv.v = t;
    v[1].uv.u = u2; v[1].uv.v = t;
    v[2].uv.u = u2; v[2].uv.v = t2;
    v[3].uv = v[2].uv;
    v[4].uv.u = u;  v[4].uv.v = t2;
    v[5].uv = v[0].uv;
    EndPass(table);
}
}

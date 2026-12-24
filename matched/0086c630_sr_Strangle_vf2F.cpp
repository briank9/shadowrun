// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Magic] Places a group of strangle crystals on the surfaces around the hit point on the server.
// NAME: sr::Strangle::CastAt
#define _SECURE_SCL 0
#include <math.h>
#include <vector>
#include <new>

void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);
extern void* DAT_011e86d8;

template<class T> class GameAlloc {
public:
  typedef T value_type; typedef T* pointer; typedef T& reference;
  typedef const T* const_pointer; typedef const T& const_reference;
  typedef unsigned int size_type; typedef int difference_type;
  template<class U> struct rebind { typedef GameAlloc<U> other; };
  GameAlloc() throw() {}
  GameAlloc(const GameAlloc&) throw() {}
  template<class U> GameAlloc(const GameAlloc<U>&) throw() {}
  pointer address(reference x) const { return &x; }
  const_pointer address(const_reference x) const { return &x; }
  pointer allocate(size_type n) {
    void* p = Mem_AllocWithTlsHeap(n * sizeof(T), DAT_011e86d8);
    if (!p) throw std::bad_alloc();
    return (pointer)p;
  }
  pointer allocate(size_type n, const void*) { return allocate(n); }
  void deallocate(pointer p, size_type) { Mem_FreeOrRelease(p, DAT_011e86d8); }
  void construct(pointer p, const T& v) { new ((void*)p) T(v); }
  void destroy(pointer p) { p->~T(); }
  size_type max_size() const throw() { size_type c = (size_type)(-1) / sizeof(T); return 0 < c ? c : 1; }
};
template<class T, class U> bool operator==(const GameAlloc<T>&, const GameAlloc<U>&) { return true; }
template<class T, class U> bool operator!=(const GameAlloc<T>&, const GameAlloc<U>&) { return false; }

struct Obj;
struct __declspec(align(8)) HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h)
{
    volatile HandleEntry* q = p;
    Obj* o = q->obj;
    unsigned t = q->tag;
    volatile HandleEntry e;
    e.obj = o;
    unsigned hh = h;
    e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    return a == b ? e.obj : 0;
}

struct Handle {
    unsigned h;
    __forceinline Obj* Get() const { return Resolve(&g_HandleTable[h & 0xffff], h); }
};

extern const float g_zero, g_one;
extern float g_randomScale;
int Rand_NextWord();

inline float RandomRange(float low, float high)
{
    float u = (Rand_NextWord() & 0xffffff) * g_randomScale;
    return u * (high - low) + low;
}

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& a) : x(a.x), y(a.y), z(a.z) {}
    Vec3& operator=(const Vec3& a) {
        x = a.x; y = a.y; z = a.z;
        return *this;
    }
    Vec3 operator-(const Vec3& a) const { return Vec3(x-a.x, y-a.y, z-a.z); }
    Vec3& operator+=(const Vec3& a) {
        x += a.x; y += a.y; z += a.z;
        return *this;
    }
    __forceinline void SetCross(const Vec3& a, const Vec3& b) { x = a.y*b.z - a.z*b.y; y = a.z*b.x - a.x*b.z; z = a.x*b.y - a.y*b.x; }
    __forceinline void SetScaled(const Vec3& v, float s) { x = v.x*s; y = v.y*s; z = v.z*s; }
    const float& operator[](int i) const { return (&x)[i]; }
    float& operator[](int i) { return (&x)[i]; }
    float LengthSquared() const { return x*x + y*y + z*z; }
    static const Vec3& Zero() {
        static Vec3 zero(g_zero, g_zero, g_zero);
        return zero;
    }
    void ToYawPitch(const Vec3& v);
};
struct __declspec(align(16)) Matrix {
    float m[4][3];
    void Identity() {
        At(0,0) = g_one;
        At(0,1) = g_zero;
        At(0,2) = g_zero;
        At(1,0) = g_zero;
        At(1,1) = g_one;
        At(1,2) = g_zero;
        At(2,0) = g_zero;
        At(2,1) = g_zero;
        At(2,2) = g_one;
        At(3,0) = g_zero;
        At(3,1) = g_zero;
        At(3,2) = g_zero;
    }
    void SetFromEulerAngles(const Vec3& rot);
    void BuildOrthonormalFrame(const Vec3& n, int y, int x, int z);
    float Get(int i, int j) const { return m[i][j]; }
    const float& At(int i, int j) const { return m[i][j]; }
    float& At(int i, int j) { return m[i][j]; }
    __forceinline void Transform(const Vec3& v, Vec3& out) const {
        out.x = v[0]*At(0,0) + v[1]*At(1,0) + v[2]*At(2,0) + At(3,0);
        out.y = v[0]*At(0,1) + v[1]*At(1,1) + v[2]*At(2,1) + At(3,1);
        out.z = v[0]*At(0,2) + v[1]*At(1,2) + v[2]*At(2,2) + At(3,2);
    }
    __forceinline Vec3 Transform(const Vec3& v) const {
        Vec3 out;
        out.x = v[0]*Get(0,0) + v[1]*Get(1,0) + v[2]*Get(2,0) + Get(3,0);
        out.y = v[0]*Get(0,1) + v[1]*Get(1,1) + v[2]*Get(2,1) + Get(3,1);
        out.z = v[0]*Get(0,2) + v[1]*Get(1,2) + v[2]*Get(2,2) + Get(3,2);
        return out;
    }
    __forceinline void Multiply(const Matrix& a, const Matrix& b) {
        m[0][0] = a.Get(0,0) * b.At(0,0) + a.Get(0,1) * b.At(1,0) + a.Get(0,2) * b.At(2,0);
        m[1][0] = a.Get(1,0) * b.At(0,0) + a.Get(1,1) * b.At(1,0) + a.Get(1,2) * b.At(2,0);
        m[2][0] = a.Get(2,0) * b.At(0,0) + a.Get(2,1) * b.At(1,0) + a.Get(2,2) * b.At(2,0);
        m[3][0] = a.Get(3,0) * b.At(0,0) + a.Get(3,1) * b.At(1,0) + a.Get(3,2) * b.At(2,0) + b.At(3,0);
        m[0][1] = a.Get(0,0) * b.At(0,1) + a.Get(0,1) * b.At(1,1) + a.Get(0,2) * b.At(2,1);
        m[1][1] = a.Get(1,0) * b.At(0,1) + a.Get(1,1) * b.At(1,1) + a.Get(1,2) * b.At(2,1);
        m[2][1] = a.Get(2,0) * b.At(0,1) + a.Get(2,1) * b.At(1,1) + a.Get(2,2) * b.At(2,1);
        m[3][1] = a.Get(3,0) * b.At(0,1) + a.Get(3,1) * b.At(1,1) + a.Get(3,2) * b.At(2,1) + b.At(3,1);
        m[0][2] = a.Get(0,0) * b.At(0,2) + a.Get(0,1) * b.At(1,2) + a.Get(0,2) * b.At(2,2);
        m[1][2] = a.Get(1,0) * b.At(0,2) + a.Get(1,1) * b.At(1,2) + a.Get(1,2) * b.At(2,2);
        m[2][2] = a.Get(2,0) * b.At(0,2) + a.Get(2,1) * b.At(1,2) + a.Get(2,2) * b.At(2,2);
        m[3][2] = a.Get(3,0) * b.At(0,2) + a.Get(3,1) * b.At(1,2) + a.Get(3,2) * b.At(2,2) + b.At(3,2);
    }
};
struct Angles {
    float x, y, z;
    void FromMatrix(const Matrix& frame);
};
inline float Abs(float f) { int bits = *(int*)&f & 0x7fffffff; return *(float*)&bits; }
extern const float g_negOne, g_eps, g_halfPi, g_epsilon;
// The next three bodies are visible in the original's headers: cl then knows that they keep no pointer to their
// arguments, which decides the register and stack layout of vf2F.
inline void Matrix::BuildOrthonormalFrame(const Vec3& v, int i, int j, int k) {
    float zero = g_zero;
    float lengthSq = v.LengthSquared();
    if (Abs(lengthSq - zero) <= 1.0e-6f) return;
    Vec3 first;
    Vec3 second = ((Vec3*)m)[j];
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
        first = ((Vec3*)m)[i];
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
    ((Vec3*)m)[i] = first;
    ((Vec3*)m)[j] = second;
    ((Vec3*)m)[k] = third;
}

inline void Matrix::SetFromEulerAngles(const Vec3& a)
{
  float sx = sinf(a.x);
  float cx = cosf(a.x);
  float sy = sinf(a.y);
  float cy = cosf(a.y);
  float sz = sinf(a.z);
  float cz = cosf(a.z);
  m[2][0] = sy * cx;
  m[0][1] = sz * cx;
  m[0][0] = cz * cy + sz * (sy * sx);
  m[1][1] = cx * cz;
  m[1][0] = cz * (sy * sx) - sz * cy;
  m[2][1] = -sx;
  m[0][2] = sz * (cy * sx) - cz * sy;
  m[1][2] = sz * sy + cz * (cy * sx);
  m[2][2] = cy * cx;
}

inline bool Near(float a, float b)
{
    float delta = a - b;
    unsigned bits = *(unsigned*)&delta & 0x7fffffff;
    return *(float*)&bits <= g_epsilon;
}

inline void Vec3::ToYawPitch(const Vec3& v)
{
    float zero = g_zero;
    float horizontalSq = v.x * v.x + v.z * v.z;
    z = sqrtf(v.y * v.y + horizontalSq);
    if (Near(z, zero)) {
        y = zero;
        x = zero;
        return;
    }
    float horizontal = sqrtf(horizontalSq);
    if (Near(horizontal, zero)) {
        y = zero;
        x = v.y > zero ? -g_halfPi : g_halfPi;
        return;
    }
    y = zero;
    x = zero;
    if (!Near(v.x, zero) || !Near(v.z, zero))
        y = atan2f(v.x, v.z);
    if (!Near(v.y, zero) || !Near(horizontal, zero))
        x = -atan2f(v.y, horizontal);
}

struct Obj {
    char pad0[0x10];
    unsigned short id;
    char pad12[0xa0 - 0x12];
    Handle player;
    char pada4[0xbd0 - 0xa4];
    Vec3 direction;
};
struct Game {
    char pad0[0x10d];
    bool online;
    void SendMagic(Obj* actor, int magic, const Vec3& pos, const Angles& rot, Obj* target, int slot);
};
extern Game* g_game;

struct Slot {
    int count, id;
    Slot() : count(-1), id(-1) {}
    static void* operator new(unsigned bytes) {
        void* p = Mem_AllocWithTlsHeap(bytes, DAT_011e86d8);
        if (!p) throw std::bad_alloc();
        return p;
    }
};
typedef std::vector<Slot*, GameAlloc<Slot*> > Slots;

namespace sr {
struct StrangleModel {
    char pad0[0x100];
    int maxCount;
    char pad104[12];
    float spread, minHeight, maxHeight, radius, tilt;
};
struct ModelHandle {
    unsigned h;
    StrangleModel* Get();
};
struct Base {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual int GetMagic();
    char pad4[0x1c - 4];
    ModelHandle model;
    char pad20[0x38 - 0x20];
    Handle actor;
    char pad3c[0xe4 - 0x3c];
    void vf2F(const Vec3& position, const Vec3& normal);
    bool Raycast(const Vec3& start, const Vec3& end, int mask, int player,
                 Vec3& hit, Vec3& normal, bool& blocked);
};
struct Strangle : Base {
    Slots slots;
    void vf2F(const Vec3& position, const Vec3& normal);
};

// FUNCTION: 0086c630
void Strangle::vf2F(const Vec3& position, const Vec3& normal)
{
    Base::vf2F(position, normal);
    Obj* owner = actor.Get();
    if (!g_game->online)
        return;

    StrangleModel* data = model.Get();
    float spread = data->spread;
    int limit = data->maxCount;
    float r = data->radius;
    int slotIndex;
    Slot* slot = 0;
    int n = slots.size();
    for (slotIndex = 0; slotIndex < n; ++slotIndex) {
        Slot* s = slots[slotIndex];
        if (!s) {
            slot = new Slot;
            slots[slotIndex] = slot;
            break;
        }
        if (s->count == -1) {
            slot = s;
            break;
        }
    }
    if (!slot) {
        slotIndex = slots.size();
        slot = new Slot;
        slots.push_back(slot);
    }
    slot->count = 0;

    int player = owner->player.Get()->id;
    Vec3 direction = owner->direction;
    Vec3 look;
    look.ToYawPitch(direction);
    Matrix world;
    world.Identity();
    float ox, oy, oz;
    world.m[3][0] = ox = position.x; world.m[3][1] = oy = position.y; world.m[3][2] = oz = position.z;
    float ny = normal.y;
    float roll = 0.0f;
    if (ny < 0.7f)
        roll = 3.1415927f;
    world.SetFromEulerAngles(Vec3(look.x, look.y, roll));

    Vec3 positions[12], normals[12];
    positions[0] = Vec3(ox, oy, oz);
    normals[0].x = normal.x;
    normals[0].y = ny;
    normals[0].z = normal.z;
    int count = 1;
    Vec3 starts[11], ends[11];
    bool chain[11];
    const float nearZ = -.4f, farZ = -3.0f, step = .3f;
    starts[0] = Vec3(0, 0, nearZ);
    ends[0] = Vec3(0, r, nearZ + step);
    chain[0] = false;
    starts[1] = Vec3(0, 0, nearZ);
    ends[1] = Vec3(r * .7f, r * .7f, nearZ + step);
    chain[1] = true;
    starts[2] = Vec3(r * .7f, r * .7f, nearZ + step);
    ends[2] = starts[2];
    ends[2].y -= r;
    ends[2].z += step;
    chain[2] = false;
    starts[3] = Vec3(0, 0, nearZ);
    ends[3] = Vec3(-r * .7f, r * .7f, nearZ + step);
    chain[3] = true;
    starts[4] = Vec3(-r * .7f, r * .7f, nearZ + step);
    ends[4] = starts[4];
    ends[4].y -= r;
    ends[4].z += step;
    chain[4] = false;
    starts[5] = Vec3(0, 0, farZ);
    ends[5] = Vec3(0, r, farZ + step);
    chain[5] = false;
    starts[6] = Vec3(0, 0, farZ);
    ends[6] = Vec3(0, -r, farZ + step);
    chain[6] = false;
    starts[7] = Vec3(0, 0, farZ);
    ends[7] = Vec3(r * .8f, r * .5f, farZ + step);
    chain[7] = true;
    starts[8] = Vec3(r * .8f, r * .5f, farZ + step);
    ends[8] = starts[8];
    ends[8].y -= r;
    ends[8].z += step;
    chain[8] = false;
    starts[9] = Vec3(0, 0, farZ);
    ends[9] = Vec3(-r * .8f, r * .5f, farZ + step);
    chain[9] = true;
    starts[10] = Vec3(-r * .8f, r * .5f, farZ + step);
    ends[10] = starts[10];
    ends[10].y -= r;
    ends[10].z += step;
    chain[10] = false;

    // A chained ray starts at the previous world-space hit.
    bool local = true;
    Vec3 start;
    for (int i = 0; count < data->maxCount && i < 11 && count < 12; ++i) {
        if (local)
            world.Transform(starts[i], start);
        else
            start = starts[i];
        Vec3 end = world.Transform(ends[i]);
        local = true;
        Vec3 hit, hitNormal;
        bool blocked;
        if (Raycast(start, end, 2, player, hit, hitNormal, blocked) && !blocked) {
            if ((start - hit).LengthSquared() > .0625f) {
                positions[count] = hit;
                normals[count] = hitNormal;
                ++count;
            }
            if (chain[i]) {
                starts[i+1] = hit;
                local = false;
            }
        }
    }

    // Each point consumes its random offset even when the send limit has been reached.
    int sent = 0;
    Vec3 offset;
    for (int i = 0; i < count; ++i) {
        offset.x = RandomRange(-spread, spread);
        offset.z = RandomRange(-spread, spread);
        offset.y = RandomRange(data->minHeight, data->maxHeight);
        if (sent < limit) {
            Vec3 axis = normals[i];
            Vec3 pos = positions[i];
            Matrix basis;
            basis.Identity();
            basis.BuildOrthonormalFrame(axis, 1, 0, 2);
            pos += basis.Transform(offset);
            Vec3 rotation;
            rotation.z = Vec3::Zero().z;
            rotation.y = RandomRange(-3.1415927f, 3.1415927f);
            rotation.x = RandomRange(0, data->tilt);
            Matrix adjust;
            adjust.Identity();
            adjust.SetFromEulerAngles(rotation);
            Matrix result;
            result.Multiply(adjust, basis);
            Angles angles;
            angles.FromMatrix(result);
            Game* game = g_game;
            game->SendMagic(owner, GetMagic(), pos, angles, 0, slotIndex);
            ++sent;
        }
    }
}
}

// STATUS: 98.1% Vec4 copy and the velocity sum written as loops move cl's temporaries past the 1024 wrap and fix four of the six cross product roles; left: the two ang.z products (its temporary must be number 1018-1023, ours 1031) and the y conversion order in the dot product after Normalize3.
// DOES: [Physics] Goes through the contact points of a character's body: remembers the material it stands on, records climbable surfaces with their normal and speed, and works out how squarely the character is moving against the steepest wall.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
#include <list>
#include <new>
void* __stdcall Mem_AllocWithTlsHeap(unsigned size, void* heap);   // 0x4665d0
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap;                               // 0x1942e4c
extern void* g_arrayHeap;                            // 0x11e86d8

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
    void* p = Mem_AllocWithTlsHeap(n * sizeof(T), g_arrayHeap);
    if (!p) throw std::bad_alloc();
    return (pointer)p;
  }
  pointer allocate(size_type n, const void*) { return allocate(n); }
  void deallocate(pointer p, size_type) { Mem_FreeOrRelease(p, g_arrayHeap); }
  void construct(pointer p, const T& v) { new ((void*)p) T(v); }
  void destroy(pointer p) { p->~T(); }
  size_type max_size() const throw() { size_type c = (size_type)(-1) / sizeof(T); return 0 < c ? c : 1; }
};
template<class T, class U> bool operator==(const GameAlloc<T>&, const GameAlloc<U>&) { return true; }
#include <math.h>
#pragma intrinsic(sqrt, fabs, acos)

extern const float kZero;                            // 0xf1b18c
extern const float kEpsilon;                         // 0xf1b174
inline float Abs(float f) { int i = *(int*)&f & 0x7fffffff; return *(float*)&i; }
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
    static const Vec3& Zero() { static Vec3 v(kZero, kZero, kZero); return v; }
    static const Vec3& Eps() { static Vec3 v(kEpsilon, kEpsilon, kEpsilon); return v; }
    bool Equals(const Vec3& o, const Vec3& t) const {
        return Abs(x - o.x) <= t.x && Abs(y - o.y) <= t.y && Abs(z - o.z) <= t.z;
    }
};
struct __declspec(align(16)) Vec4 {
    float x, y, z, w;
    Vec4() {}
    __forceinline float& operator()(int i) { return (&x)[i]; }
    __forceinline const float& operator()(int i) const { return (&x)[i]; }
    Vec4(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
    Vec4(const Vec4& o) { for (int i = 0; i < 4; i++) (*this)(i) = o(i); }
    float Dot3(const Vec4& v) const { return x*v.x + y*v.y + z*v.z; }
    __forceinline void Normalize3() {
        float d = Dot3(*this);
        float inv;
        if (d != 0.0f) inv = 1.0f / sqrtf(d);
        else inv = 0.0f;
        x *= inv; y *= inv; z *= inv;
    }
};
void Struct_CopyWithZeroTail(Vec4*, const Vec3*);     // 0x609fd0
void Vec3_Copy(Vec3*, const Vec4*);                  // 0x609fb0
void FindMaterial(int*, void*, int);                 // 0x62e6d0

struct Body {
    char pad0[0x100];
    Vec4 center;
    char pad110[0x180 - 0x110];
    Vec4 lin, ang;
    __forceinline void PointVelocity(const Vec4& p, Vec4& out) {
        Vec4 d;
        d.x = p.x - center.x;
        d.y = p.y - center.y;
        d.z = p.z - center.z;
        float nx = ang.y * d.z - ang.z * d.y;
        float ny = ang.z * d.x - ang.x * d.z;
        float nz = ang.x * d.y - ang.y * d.x;
        out.x = nx; out.y = ny; out.z = nz; out.w = 0.0f;
        for (int i = 0; i < 4; i++) out(i) = lin(i) + out(i);
    }
};
struct Collidable {
    void* shape;
    char pad4[0xc];
    signed char offset;
    char pad11[7];
    unsigned char type;
    Body* GetBody() { return type == 1 ? (Body*)((char*)this + offset) : 0; }
};
struct Contact {
    Vec4 point;
    Vec4 normal;
    int unknown[2];
    Collidable* object;
    int key;
};
struct ContactArray { Contact* data; int count; };
struct Biped { char pad[0xd50]; int material; };
struct State { int GetValue0xC(); };
struct Angle {
    float v;
    Angle(float a) : v(a) {}
    Angle& Normalize();                               // 0xbc1ff0
    Angle operator-() const { return Angle(-v); }
};
struct ClimbableContact {
    virtual ~ClimbableContact() {}
    Vec3 normal, velocity;
    int material;
    ClimbableContact() {}
    static void* operator new(unsigned size) {
        void* p = Mem_AllocWithTlsHeap(size, g_heap);
        if (!p) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
};
typedef std::list<ClimbableContact*, GameAlloc<ClimbableContact*> > ContactList;

#define V4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)
namespace sr {
struct BipedGlue {
    V16(a) V16(b) V16(c) virtual void f30(); virtual void f31();
    virtual bool IsClimbable(int*);                    // +0xc8
    char pad4[0x4c - 4];
    State* state;
    char pad50[0xe8 - 0x50];
    ContactList contacts;
    int count;
    float scale, maxAngle;
    void vf36(ContactArray*, Biped*, Vec3);
};

// FUNCTION: 008cc4e0
void BipedGlue::vf36(ContactArray* array, Biped* biped, Vec3 input)
{
    bool moving = false;
    if (!input.Equals(Vec3::Zero(), Vec3::Eps())) moving = true;
    Vec4 dir;
    Struct_CopyWithZeroTail(&dir, &input);
    biped->material = 0x3b;
    count = 0;
    for (ContactList::iterator it = contacts.begin(); it != contacts.end(); ++it) delete *it;
    contacts.clear();
    for (int i = 0; i < array->count; ++i) {
        Contact& hit = array->data[i];
        Vec4 normal = hit.normal;
        Vec3 n;
        Vec3_Copy(&n, &normal);
        void* shape = hit.object->shape;
        if (shape) {
            int material;
            FindMaterial(&material, shape, hit.key);
            if (normal.y > 0.4f) biped->material = material;
            if (IsClimbable(&material)) {
                Vec4 velocity(0, 0, 0, 0);
                Body* body = hit.object->GetBody();
                if (body) body->PointVelocity(hit.point, velocity);
                ClimbableContact* c = new ClimbableContact;
                c->material = 3;
                contacts.push_back(c);
                ++count;
                Vec3_Copy(&c->normal, &normal);
                Vec3_Copy(&c->velocity, &velocity);
                c->material = material;
            }
        }
        int mode = state->GetValue0xC();
        if (mode != 3 && mode != 5 && moving) {
            Vec4 up(0, 1, 0, 0);
            if (normal.Dot3(up) < 0.707106781) {
                Vec4 horizontal;
                horizontal.x = normal.x; horizontal.y = 0; horizontal.z = normal.z; horizontal.w = 0;
                float sum = horizontal.x + horizontal.z;
                if ((float)fabs(sum) <= kEpsilon) continue;
                horizontal.Normalize3();
                float dot = dir.Dot3(horizontal);
                if (dot < 0.0f) {
                    if (dot < -1.0f) dot = -1.0f;
                    else if (dot > 1.0f) dot = 1.0f;
                    const float halfPi = 1.5707963267948966f;
                    float a = (float)acos((double)dot);
                    Angle angle(a - halfPi);
                    angle.Normalize();
                    Angle& wrapped = angle;
                    Angle pos(wrapped.v);
                    float strength = (pos.v > 0.0f ? pos : -wrapped).v / halfPi;
                    if (strength > maxAngle) maxAngle = strength;
                }
            }
        }
    }
}
}

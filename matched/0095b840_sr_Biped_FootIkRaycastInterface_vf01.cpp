// STATUS: MATCH
// DOES: [Animation] Finds the ground under a foot of a character; ground that is too steep does not count.
// NAME: sr::Biped::FootIkRaycastInterface::castRay
#include <math.h>
#pragma intrinsic(fabs)
struct Vec3 { float x, y, z; };
struct __declspec(align(16)) Vec4 { float x, y, z, w; };
void CopyVector(Vec4* dst, const Vec3* src);                 // 0x609fd0
struct hkBool { char value; hkBool(bool b) : value(b) {} };

struct __declspec(align(16)) RayCaster {
    int data[0xd0 / 4];
    RayCaster(int, int, const Vec4&, const Vec4&);           // 0x60ba20
    ~RayCaster();                                            // 0x60bae0
    int* HitInfo(int* out);                                  // 0x60d130
    void GetNormal(Vec3* out);                               // 0x60bca0
    float Fraction();                                        // 0x60bba0
};
struct Lock {
    void Enter();                                            // 0xbbb5b0
    void Leave();                                            // 0xbbb600
};
struct World {
    char pad0[0x130];
    Lock lock;
    bool CastRay(RayCaster*, void*);                         // 0x60e760
};
extern World* g_world;
struct ReadLock {
    ReadLock() { g_world->lock.Enter(); }
    ~ReadLock() { g_world->lock.Leave(); }
};
struct Settings { char pad0[0x84]; float threshold; };
struct Owner { char pad0[0x998]; unsigned config; };
struct Body { char pad0[0xb0]; void* shape; };
struct Character {
    int pad0;
    unsigned short filter;
    char pad6[0x1c - 6];
    unsigned owner;
    char pad20[0xd50 - 0x20];
    int material;
    Body* GetBody();                                         // 0x7b0500
};
struct __declspec(align(8)) HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
template<class T>
__forceinline T* Resolve(HandleEntry* p, const unsigned& h) {
    volatile HandleEntry* q = p;
    void* obj = q->obj;
    unsigned tag = q->tag;
    volatile HandleEntry e;
    e.obj = obj;
    unsigned hh = h;
    e.tag = tag;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return (T*)e.obj;
    return 0;
}

namespace sr {
namespace Biped {
struct FootIkRaycastInterface {
    virtual ~FootIkRaycastInterface();
    unsigned handle;
    hkBool vf01(const Vec4& from, const Vec4& to, float& fraction, Vec4& normal);
};

// FUNCTION: 0095b840
hkBool FootIkRaycastInterface::vf01(const Vec4& from, const Vec4& to, float& fraction, Vec4& normal)
{
    World* world = g_world;
    Character* c = Resolve<Character>(&g_HandleTable[handle & 0xffff], handle);
    Owner* owner = Resolve<Owner>(&g_HandleTable[c->owner & 0xffff], c->owner);
    Settings* settings = Resolve<Settings>(&g_HandleTable[owner->config & 0xffff], owner->config);
    float threshold = settings->threshold;
    Body* body = c->GetBody();
    int filter = c->filter;
    RayCaster ray(5, filter, from, to);
    int material = 0x3b;
    bool hit;
    {
        ReadLock lock;
        hit = world->CastRay(&ray, body->shape);
        if (hit) {
            int info;
            material = *ray.HitInfo(&info);
        }
    }
    if (hit) {
        Vec3 n;
        ray.GetNormal(&n);
        float y = fabsf(n.y);
        if (y < 0.5f) return false;
        if ((double)y < threshold) {
            n.x = 0.0f;
            n.y = 1.0f;
            n.z = 0.0f;
        }
        c->material = material;
        float t = ray.Fraction();
        CopyVector(&normal, &n);
        fraction = t;
        return true;
    }
    return false;
}
}
}

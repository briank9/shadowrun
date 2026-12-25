// STATUS: MATCH
// FILLER: the two equal arms around nx in Normalize give x one more use, which puts x and y in xmm3 and xmm4 (same form as 00871160, 00941ed0). No code comes from them.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Effects] Gives the unit direction from a frame's position to its attachment point, which sits on an actor's bone or on another object. Without a usable target it returns the frame's third axis.
// FUNCTION: 008cfe30
#include <math.h>
extern const float g_eps;      // 0xf1b174
extern const float g_zero;     // 0xf1b18c

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
    __declspec(noalias) bool Close(const Vec3& p, const Vec3& eps) const; // 0x4a8f40
    static const Vec3& Epsilon() {
        static Vec3 e(g_eps, g_eps, g_eps);
        return e;
    }
    static const Vec3& Zero() {
        static Vec3 z(g_zero, g_zero, g_zero);
        return z;
    }
    Vec3 operator-(const Vec3& v) const { return Vec3(x-v.x, y-v.y, z-v.z); }
    __forceinline Vec3& Normalize() {
        float sq = x*x + y*y + z*z;
        float inv = 1.0f / sqrtf(sq);
        double nx;
        if (inv > 0.0f) nx = x * inv; else nx = x * inv;   // FILLER: see the top
        double ny = y * inv;
        double nz = z * inv;
        x = nx; y = ny; z = nz;
        return *this;
    }
};

struct Mat3x4 {
    Vec3 r0, r1, r2, pos;
};

__forceinline Vec3 TransformPoint(const Vec3& v, const Mat3x4& a)
{
    return Vec3(a.r1.x * v.y + v.x * a.r0.x + a.r2.x * v.z + a.pos.x,
                a.r0.y * v.x + a.r1.y * v.y + a.r2.y * v.z + a.pos.y,
                a.r0.z * v.x + a.r1.z * v.y + a.r2.z * v.z + a.pos.z);
}
__forceinline Vec3 TransformPoint(const Mat3x4& a, const Vec3& v)
{
    return Vec3(a.r1.x * v.y + v.x * a.r0.x + a.r2.x * v.z + a.pos.x,
                a.r0.y * v.x + a.r1.y * v.y + a.r2.y * v.z + a.pos.y,
                a.r0.z * v.x + a.r1.z * v.y + a.r2.z * v.z + a.pos.z);
}
struct Skel {
  char pad[0x238];
  int* boneIds;                                           // +0x238
  char pad2[0x250 - 0x23c];
  Mat3x4* mats;                                            // +0x250
};
struct SkelRef { int d; Skel* Get(); };                          // 0x4ce200
struct BoneTable { char pad[0x34]; int* map; };
struct BoneTableRef { int d; BoneTable* Table_GetEntryPtrByKey_005bb620(); };   // 0x5bb620
struct Actor {
  char pad[0x60];
  SkelRef skel;                                           // +0x60
  char pad64[0xa0 - 0x64];
  BoneTableRef bones;                                     // +0xa0
};
struct ActorRef { int d; Actor* Get(); };                        // 0x71ea70
struct NodeObj {
  char pad[0x90];
  Mat3x4 world;                                            // +0x90
};
struct NodeRef { int d; NodeObj* Get(); };                       // 0x4ce200
struct Thing2 {
  char pad[0x60];
  NodeRef node;                                           // +0x60
};
struct ThingRef { int d; Thing2* Table_LookupByKeyWord3(); };    // 0x5bf270

struct Attach {
  char pad[0x426];
  bool onActor;                                           // +0x426
  bool onThing;                                           // +0x427
  ActorRef actor;                                         // +0x428
  ThingRef thing;                                         // +0x42c
  Vec3 local;                                             // +0x430
  char pad43c[0x446 - 0x43c];
  unsigned char bone;                                     // +0x446
  Vec3 Vec_ComputeNormalize(const Mat3x4& frame);
};

Vec3 Attach::Vec_ComputeNormalize(const Mat3x4& frame)
{
    Vec3 origin = frame.pos;
    if (onActor) {
        Actor* a = actor.Get();
        if (a) {
            Skel* s = a->skel.Get();
            int idx = a->bones.Table_GetEntryPtrByKey_005bb620()->map[bone];
            Vec3 delta = TransformPoint(local, s->mats[idx]) - origin;
            if (!delta.Close(Vec3::Zero(), Vec3::Epsilon()))
                return delta.Normalize();
        }
    } else if (onThing) {
        Thing2* t = thing.Table_LookupByKeyWord3();
        if (t) {
            Vec3 delta = TransformPoint(t->node.Get()->world, local) - origin;
            if (!delta.Close(Vec3::Zero(), Vec3::Epsilon()))
                return delta.Normalize();
        }
    }
    Vec3 fallback = frame.r2;
    return fallback;
}

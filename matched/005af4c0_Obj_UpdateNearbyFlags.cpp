// STATUS: 99.6% improved from 98.6%: ray args fixed (int fl = o->filter named local + J_ on the Append arg); left: d x/y load roles in the first loop (Sub/LengthSquared orders, vol, Pad, memberwise operator= sinks no gain)
// DOES: [AI] Checks which of the listed objects are within range of a point and have it in their view, optionally with a clear line of sight. Objects that kept it in view long enough go to the output list; returns true when any, or all, of them did, depending on a setting.
// NAME: gaia::Condition_OnScreen::UpdateObjectsInView (own name)
template<class T> __forceinline T J_(T x) { return x ? x : x; }
#define _SECURE_SCL 0
#include <vector>
#include <math.h>
#pragma intrinsic(fabs)

struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  __declspec(align(8)) volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Handle {
  unsigned h;
  Obj* Get();
};

struct Tree { bool IsAncestorOf(void*); };
extern void* g_groupType;
struct Group {
  char pad[0x10];
  struct Member { Obj* Get(); } member;
};
struct Obj {
  int pad0;
  unsigned short filter;
  Tree* tree;
  char padc[0x1d8 - 0xc];
  Group* group;
};

struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(float x, float y, float z) : x(x), y(y), z(z) {}
  Vec3 operator-(const Vec3& b) const { Vec3 r; r.y = y-b.y; r.x = x-b.x; r.z = z-b.z; return r; }
  float LengthSquared() const { return x*x + y*y + z*z; }
};
struct Transform {
  Vec3 x, y, z, pos;
  __forceinline Vec3 InversePoint(const Vec3& p) const {
    Vec3 r;
    r.x = p.x*x.x + x.y*p.y + x.z*p.z - pos.x*x.x - pos.y*x.y - pos.z*x.z;
    r.y = y.x*p.x + y.y*p.y + y.z*p.z - y.x*pos.x - y.y*pos.y - y.z*pos.z;
    r.z = z.x*p.x + z.y*p.y + z.z*p.z - z.x*pos.x - z.y*pos.y - z.z*pos.z;
    return r;
  }
};
struct Entry {
  Transform matrix;
  Handle handle;
  double start;
  bool nearby;
};
typedef std::vector<Entry*> Entries;

struct __declspec(align(16)) F4 { float x,y,z,w; };
void Struct_CopyWithZeroTail(F4* dst, const Vec3* src);
struct __declspec(align(16)) RayCaster {
  int data[0xd0 / 4];
  RayCaster(int filter, int flags, const F4& from, const F4& to);
  ~RayCaster();
};
struct World { bool CastRay(RayCaster*); };
extern World* g_rayWorld;
extern unsigned short g_rayFilter;
struct Clock { char pad[0x30]; double now; };
extern Clock* g_clock;
extern const float kEpsilon;
struct Owner { void Append(Obj*); };

namespace gaia {
struct Condition_OnScreen {
  char pad0[0x54];
  Owner* owner;
  char pad58[8];
  double updated;
  bool ignoreY, checkVisibility;
  float radius, angleX, angleY, delay;
  bool any;
  char pad7d[0xac - 0x7d];
  Vec3 point;
  Entries entries;
  bool UpdateNearbyFlags();
};

__forceinline void Sub(Vec3* r, const Vec3& a, const Vec3& b) { r->y = a.y-b.y; r->x = a.x-b.x; r->z = a.z-b.z; }
// FUNCTION: 005af4c0
bool Condition_OnScreen::UpdateNearbyFlags() {
  struct LD { Vec3 local; Vec3 d; } ld;
  double now = g_clock->now;
  updated = now;
  float r2 = radius * radius;
  unsigned count = 0;
  if (entries.size() == 0) return false;
  for (Entries::iterator it = entries.begin(); it != entries.end(); ++it) {
    unsigned* ph = &(*it)->handle.h;
    if (Resolve(&g_HandleTable[*ph & 0xffff], *ph)) {
      Sub(&ld.d, (*it)->matrix.pos, point);
      const Vec3& d = ld.d;
      if (d.LengthSquared() <= r2) {
        ++count;
        (*it)->nearby = true;
      } else {
        (*it)->nearby = false;
        (*it)->start = -1.0;
      }
    }
  }
  if (!count) return false;
  count = 0;
  for (Entries::iterator it = entries.begin(); it != entries.end(); ++it) {
    if (!(*it)->nearby) continue;
    bool inX = false;
    bool inY = false;
    bool visible = false;
    Vec3& local = ld.local;
    local = (*it)->matrix.InversePoint(point);
    if (fabsf(local.y) <= kEpsilon) inY = true;
    if (fabsf(local.x) <= kEpsilon) inX = true;
    if (ignoreY) inY = true;
    if (!inX && fabsf(atan2f(local.x, local.z)) <= angleX) inX = true;
    if (!inY && fabsf(atan2f(local.y, local.z)) <= angleY) inY = true;
    if (!checkVisibility) {
      visible = true;
    } else if (inY && inX) {
      World* world = g_rayWorld;
      visible = true;
      Obj* o = (*it)->handle.Get();
      if (o->tree->IsAncestorOf(g_groupType)) {
        Group* group = o->group;
        o = group->member.Get();
      }
      struct FT { F4 from; F4 to; } ft; F4& from = ft.from; F4& to = ft.to;
      Entry* e = *it;
      Struct_CopyWithZeroTail(&from, &e->matrix.pos);
      Struct_CopyWithZeroTail(&to, &point);
      int fl = o->filter; RayCaster ray(g_rayFilter, fl, from, to);
      if (world->CastRay(&ray)) visible = false;
    }
    if (inY && inX && visible) {
      if ((*it)->start < 0.0) (*it)->start = g_clock->now;
      if (g_clock->now - (*it)->start >= delay) {
        owner->Append(J_((*it)->handle.Get()));
        ++count;
      }
    } else {
      (*it)->start = -1.0;
    }
  }
  if (any) {
    if (count >= 1) return true;
    return false;
  }
  if (count == entries.size()) return true;
  return false;
}
}

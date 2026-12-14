// STATUS: 56.1% (all but ~10 instructions match; score low from a 3-byte shift) g_One load is movss+cvtps2pd instead of cvtss2sd [mem], and p.z products pick u/t as destination registers
// Table::FindPlaneCrossingHit(a, b): for each slot whose plane the segment a-b crosses, compute the crossing
// point; if it lies inside the slot's tetra, resolve the owning player and return the object handled by the
// owner's table at (player id ^ mask).
#include <math.h>
#pragma intrinsic(fabs)
struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

template<class T>
__forceinline T* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  void* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return (T*)e.obj;
  return 0;
}

struct Vec3 { float x, y, z; };
extern const float g_One;                          // 0xf1b190
inline float Absf(float x) { return (float)fabs(x); }

struct Player { char pad_0[0x124]; unsigned short id; };
struct Owner { char pad_0[0x174]; unsigned* objs; char pad_178[4]; unsigned* handles; };
struct Game { char pad_0[0x9c]; unsigned h; };
extern Game* g_game;

struct Plane {
  Vec3 n; float d;
};
inline float Dist(const Plane& pl, float x, float y, float z) { return x * pl.n.x + y * pl.n.y + z * pl.n.z + pl.d; }
struct Slot {
  char pad_0[0x30];
  Plane plane;          // +0x30
  char pad_40[0x30];
  unsigned short idx;   // +0x70
  char pad_72[0x80 - 0x72];
};

struct Table {
  char pad_0[0x120];
  Slot* slots;          // +0x120
  int count;            // +0x124
  char pad_128[0x140 - 0x128];
  unsigned short mask;  // +0x140
  bool PointInSlot(const Vec3& p, const Slot* s);   // 0x4fc990
  void* FindPlaneCrossingHit(const Vec3& a, const Vec3& b);
};

// FUNCTION: 004ffb60
void* Table::FindPlaneCrossingHit(const Vec3& a, const Vec3& b) {
  unsigned* ph = &g_game->h;
  Owner* own = Resolve<Owner>(&g_HandleTable[*ph & 0xffff], *ph);
  int n = count;
  int i = 0;
  if (i < n) {
  float ax = a.x, bx = b.x, ay = a.y, by = b.y, az = a.z, bz = b.z;
  Slot* arr = slots;
  Slot* s = arr;
  do {
    float da = Dist(arr[i].plane, ax, ay, az);
    float db = Dist(arr[i].plane, bx, by, bz);
    if ((da <= 0.0f && db > 0.0f) || (db <= 0.0f && da > 0.0f)) {
      float t = Absf(da) / Absf(da - db);
      float u = g_One;
      u -= t;
      Vec3 p;
      p.x = bx * t + ax * u;
      p.y = by * t + ay * u;
      p.z = bz * t + az * u;
      if (PointInSlot(p, s)) {
        unsigned* pe = &own->handles[s->idx];
        Player* pl = Resolve<Player>(&g_HandleTable[*pe & 0xffff], *pe);
        unsigned* po = &own->objs[pl->id ^ mask];
        return Resolve<void>(&g_HandleTable[*po & 0xffff], *po);
      }
    }
    s++;
  } while (++i < n);
  }
  return 0;
}

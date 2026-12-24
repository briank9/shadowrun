// STATUS: MATCH y,x,z decl order fixes xmm0/xmm1; Pad(dx) * Pad(dx) in d2 restores the mode-8 schedule
// DOES: [Map] Finds the neighbouring sector whose opening a ball touches.
// NAME: Adept::Sector::FindNeighbourThroughPortal
#include <math.h>
#pragma intrinsic(fabs)
struct Obj;
__forceinline float Pad(float a) { float q = a; return q; }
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

struct Handle { unsigned h; Obj* Get(); };

struct Vec3 { float x, y, z; Vec3() {} Vec3(const Vec3& o) { x = o.x; y = o.y; z = o.z; } };
struct Plane { Vec3 n; float d; float Dist(const Vec3& p) const { return n.x * p.x + n.y * p.y + n.z * p.z + d; } };
struct Sph { Vec3 c; float r; };
struct Body { char pad_0[0x40]; Sph sph; char pad_50[0x84 - 0x50]; unsigned flags; };
struct Owner { char pad_0[0x17c]; unsigned* handles; };
struct Game { char pad_0[0x9c]; unsigned h; };
extern Game* g_game;

struct Slot {
  Vec3 pos; float rad;          // +0x00
  char pad_10[0x30 - 0x10];
  Plane pl;                     // +0x30
  char pad_40[0x70 - 0x40];
  unsigned short idx;           // +0x70
  char pad_72[0x80 - 0x72];
  int Test(Vec3* p);
  void Closest(Vec3* p);
};

struct Table {
  char pad_0[0x120];
  Slot* slots;          // +0x120
  int count;            // +0x124
  Obj* FindCollidingEntry(Body* s);
};

// FUNCTION: 004ff730
Obj* Table::FindCollidingEntry(Body* s) {
  unsigned mode = s->flags & 0x18;
  Sph* sp = &s->sph;
  unsigned* ph = &g_game->h;
  Owner* own = Resolve<Owner>(&g_HandleTable[*ph & 0xffff], *ph);
  int n = count;
  for (int i = 0; i < n; i++) {
    Slot* sl = &slots[i];
    if (fabsf(sl->pl.Dist(sp->c)) < sp->r) {
      float y = sp->c.y; float x = sp->c.x; float z = sp->c.z;
      if (mode == 8) {
        float dx = sl->pos.x - x;
        float dy = sl->pos.y - y;
        float dz = sl->pos.z - z;
        float d2 = dy * dy + Pad(dx) * Pad(dx) + dz * dz;
        float r2 = (sl->rad + sp->r) * (sl->rad + sp->r);
        if (d2 < r2 && sl->Test(&sp->c) == 0)
          return ((Handle*)&own->handles[sl->idx])->Get();
      } else {
        Vec3 p; p.x = x; p.y = y; p.z = z;
        sl->Closest(&p);
        float dx = sp->c.x - p.x;
        float dy = sp->c.y - p.y;
        float dz = sp->c.z - p.z;
        float d2 = dx * dx + dy * dy + dz * dz;
        float r2 = sp->r * sp->r;
        if (d2 < r2) {
          unsigned* pe = &own->handles[sl->idx];
          return Resolve<Obj>(&g_HandleTable[*pe & 0xffff], *pe);
        }
      }
    }
  }
  return 0;
}

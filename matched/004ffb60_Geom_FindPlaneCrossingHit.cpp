// STATUS: MATCH NOTE: the callee PointInSlot (0x4fc990, body from the matched 004fc990_Geom_PointInTetra.cpp) is visible as a noinline body here, so cl knows it does not write a and b: a.x... are read in the loop and hoisted by cl itself, and 1.0 is g_one (0xf1b190).
// DOES: [World] Finds which cell plane the line from point a to point b crosses, and returns the object that owns the cell when the crossing point lies inside it.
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

struct Vec3 { float x, y, z; Vec3() {} Vec3(float a, float b, float c) : x(a), y(b), z(c) {} };
__forceinline Vec3 operator*(const Vec3& a, float f) { return Vec3(a.x * f, a.y * f, a.z * f); }
__forceinline Vec3 operator+(const Vec3& a, const Vec3& b) { return Vec3(a.x + b.x, a.y + b.y, a.z + b.z); }

inline float Absf(float x) { return (float)fabs(x); }

struct Player { char pad_0[0x124]; unsigned short id; };
struct Owner { char pad_0[0x174]; unsigned* objs; char pad_178[4]; unsigned* handles; };
struct Game { char pad_0[0x9c]; unsigned h; };
extern Game* g_game;
extern const float g_one;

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

inline Vec3 operator-(const Vec3& a, const Vec3& b) { return Vec3(a.x - b.x, a.y - b.y, a.z - b.z); }
inline Vec3 Cross(Vec3 a, const Vec3& b) {
    float x = a.y * b.z - a.z * b.y;
    float y = a.z * b.x - a.x * b.z;
    float z = a.x * b.y - a.y * b.x;
    return Vec3(x, y, z);
}
inline float Dot(const Vec3& a, const Vec3& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
struct Tetra { char pad_0[0x30]; Vec3 normal; int pad_3c; Vec3 v[4]; };
__declspec(noinline) bool Table::PointInSlot(const Vec3& p, const Slot* s)
{
    const Tetra* t = (const Tetra*)s;
    bool r = true;
    for (int i = 0; i < 4; i++) {
        Vec3 a = t->v[i] - p;
        Vec3 b = t->v[(i + 1) % 4] - p;
        Vec3 c = Cross(a, b);
        float d = Dot(t->normal, c);
        if (d < 0.0f) { r = false; break; }
    }
    return r;
}

// FUNCTION: 004ffb60
void* Table::FindPlaneCrossingHit(const Vec3& a, const Vec3& b) {
  unsigned* ph = &g_game->h;
  Owner* own = Resolve<Owner>(&g_HandleTable[*ph & 0xffff], *ph);
  int n = count;
  int i = 0;
  if (i < n) {
  Slot* arr = slots;
  Slot* s = arr;
  do {
    float da = Dist(arr[i].plane, a.x, a.y, a.z);
    float db = Dist(arr[i].plane, b.x, b.y, b.z);
    if ((da <= 0.0f && db > 0.0f) || (db <= 0.0f && da > 0.0f)) {
      float t = Absf(da) / Absf(da - db);
      float u = g_one - t;
      Vec3 p; p.x = b.x * t + a.x * u; p.y = b.y * t + a.y * u; p.z = b.z * t + a.z * u;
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

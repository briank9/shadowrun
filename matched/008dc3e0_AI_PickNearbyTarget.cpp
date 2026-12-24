// STATUS: MATCH
// DOES: [Effects] Picks a random joint of the skeleton that is close to another one; tries three times.
// NAME: sr::Object::PickRandomJointNearby
#include <math.h>
#include <intrin.h>
#pragma intrinsic(_ReadWriteBarrier)
#pragma intrinsic(sqrt)
struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
  Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3 operator-(const Vec3& o) const { return Vec3(x - o.x, y - o.y, z - o.z); }
  float Length() const { return sqrtf(x * x + y * y + z * z); }
};
struct Obj { char pad_0[0xb4]; Vec3 pos; };

int Rand_NextWord();   // 0x487f60

struct AIPicker {
  char pad_0[0x60];
  unsigned handle;          // +0x60
  char pad_64[0x158 - 0x64];
  Obj** list;               // +0x158
  int count;                // +0x15c
  bool PickNearbyTarget(Obj** outObj, int* outIdx, Vec3* outPos);
};

// FUNCTION: 008dc3e0
bool AIPicker::PickNearbyTarget(Obj** outObj, int* outIdx, Vec3* outPos)
{
  int n = count;
  Obj* self = Resolve(&g_HandleTable[handle & 0xffff], handle);
  Vec3 me = self->pos;
  for (int tries = 3; tries > 0; tries--) {
    int idx = Rand_NextWord() % (n - 1) + 1;
    if (idx >= 0) {
      Obj* c = list[idx];
      if (c) {
        Vec3 p = c->pos;
        if (p.y >= me.y + 0.5 || (me - p).Length() < 3.0f) {
          if (idx == 0) { _ReadWriteBarrier(); return false; }  // keeps this epilogue separate
          *outObj = c; *outIdx = idx; *outPos = p;
          return true;
        }
      }
    }
  }
  return false;
}

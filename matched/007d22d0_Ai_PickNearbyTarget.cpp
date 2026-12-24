// STATUS: MATCH
// DOES: [Effects] Picks a random part of the body near another one, as the end of a spark.
// NAME: sr::Biped::PickSparkBodyPart
#include <math.h>

struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(float x, float y, float z) : x(x), y(y), z(z) {}
  Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
  Vec3& operator=(const Vec3& v) { x = v.x; y = v.y; z = v.z; return *this; }
  Vec3 operator-(const Vec3& v) const {
    return Vec3(x - v.x, y - v.y, z - v.z);
  }
  float Length() const {
    float d2 = x * x + y * y + z * z;
    return sqrtf(d2);
  }
};
struct Obj { char pad[0xb4]; Vec3 pos; };

struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}


int Rand_NextWord();
extern const float g_randScale;
inline float RandIn(float lo, float hi) {
  float t = (float)(Rand_NextWord() & 0xffffff) * g_randScale;
  return (hi - lo) * t + lo;
}
inline int RandomIndex(int count) { return Rand_NextWord() % count; }

struct Settings { char pad[0x7e4]; float probability; };
struct Ai {
  char pad[0x60];
  unsigned handle;
  char pad64[0x158 - 0x64];
  Obj** targets;
  int count;
  char pad160[0x600 - 0x160];
  int* preferred;
  int preferredCount;
  bool PickNearbyTarget(Settings* settings, Obj** out, int* index, Vec3* pos);
};

// FUNCTION: 007d22d0
bool Ai::PickNearbyTarget(Settings* settings, Obj** out, int* index, Vec3* pos) {
  int n = count;
  Vec3 origin = Resolve(&g_HandleTable[handle & 0xffff], handle)->pos;
  int i, tries = 3;
  Obj* target;
  Vec3 p;
  do {
    if (RandIn(0.0f, 100.0f) <= settings->probability)
      i = preferred[RandomIndex(preferredCount)];
    else
      i = RandomIndex(n - 1) + 1;
    if (i >= 0 && (target = targets[i])) {
      p = target->pos;
      if (p.y >= origin.y + 0.5f || (origin - p).Length() < 3.0f) break;
    }
    i = 0;
  } while (--tries > 0);
  if (!i) return false;
  *out = target;
  *index = i;
  *pos = p;
  return true;
}

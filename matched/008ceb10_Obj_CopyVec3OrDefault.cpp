// STATUS: MATCH
// DOES: [Objects] Notes the start of a movement of a device and its first speed: full at once when it has no speed-up time, else zero.
// NAME: sr::Device::BeginMotion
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
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
inline const Vec3& Zero() { static Vec3 v(0.0f, 0.0f, 0.0f); return v; }

struct Obj { char pad[0x348]; float f348; };
struct Hnd { unsigned h; __forceinline Obj* Get() const { return Resolve(&g_HandleTable[h & 0xffff], h); } };
struct Clock { char pad[0x30]; double now; };
extern Clock* g_clock;

struct Ent {
  char pad_0[0x1c];
  Hnd handle;
  char pad_20[0x3b4 - 0x20];
  Vec3 cur;
  Vec3 base;
  char pad_3cc[0x3e8 - 0x3cc];
  double time;
  void Update(int);
};

// FUNCTION: 008ceb10
void Ent::Update(int) {
  time = g_clock->now;
  Obj* o = handle.Get();
  if (o->f348 == 0.0f)
    cur = base;
  else
    cur = Zero();
}

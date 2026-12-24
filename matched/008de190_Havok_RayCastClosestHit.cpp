// STATUS: MATCH
// DOES: [Effects] Finds out on what material an object stands, with a ray down to the ground.
// NAME: sr::Object::GetGroundMaterial
struct Obj;
struct __declspec(align(8)) HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* ResolveMid(HandleEntry* p, unsigned h) {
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
__forceinline int FilterOf(HandleEntry* p, unsigned h);

struct Vec3 {
  float x, y, z;
  Vec3() {}
  float& operator[](int i) { return (&x)[i]; }
  const float& operator[](int i) const { return (&x)[i]; }
  Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
  Vec3& operator+=(const Vec3& o) { x += o.x; y += o.y; z += o.z; return *this; }
  Vec3& operator-=(const Vec3& o) { x -= o.x; y -= o.y; z -= o.z; return *this; }
  Vec3 operator+(const Vec3& o) const { Vec3 r(*this); r += o; return r; }
  Vec3 operator-(const Vec3& o) const { Vec3 r(*this); r -= o; return r; }
};

struct Obj {
  char pad_0[0x10];
  unsigned short filter;
  char pad_12[0x9c - 0x12];
  Vec3 ext;
  char pad_a8[0xb4 - 0xa8];
  Vec3 center;
};

__forceinline int FilterOf(HandleEntry* p, unsigned h) {
  int r = 0;
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) { Obj* x = e.obj; if (x) r = x->filter; }
  return r;
}
struct __declspec(align(16)) F4 { float a, b, c, d; };
void Struct_CopyWithZeroTail(F4* dst, const Vec3* src);    // 0x609fd0

struct HitInfo {
  int v;
  HitInfo(int x) : v(x) {}
  HitInfo(const HitInfo& o) : v(o.v) {}
};

struct __declspec(align(16)) RayCaster {
  int d[0xd0 / 4];
  RayCaster(int filter, int flags, const F4& from, const F4& to);   // 0x60ba20
  ~RayCaster();                                                     // 0x60bae0
  HitInfo GetHitInfo();                                             // 0x60d130
};
struct Sync {
  void Wait();     // 0xbbb5b0
  void Release();  // 0xbbb600
};
struct World {
  char pad_0[0x130];
  Sync sync;
  bool CastRay(RayCaster* rc);                                      // 0x60e6d0
};
extern World* g_rayWorld;               // 0x12790c4

struct WorldLock {
  WorldLock() { g_rayWorld->sync.Wait(); }
  ~WorldLock() { g_rayWorld->sync.Release(); }
};

struct Caster {
  char pad_0[0x60];
  unsigned hSelf;
  char pad_64[0xa0 - 0x64];
  unsigned hFilter;
  HitInfo RayCast();
};

// FUNCTION: 008de190
HitInfo Caster::RayCast() {
  Obj* o = ResolveMid(&g_HandleTable[hSelf & 0xffff], hSelf);
  Vec3 e(o->ext);
  Vec3 a(o->center);
  Vec3 b(a);
  for (int i = 0; i < 3; i++) a[i] += e[i];
  for (int i = 0; i < 3; i++) b[i] -= e[i];
  F4 f;
  Struct_CopyWithZeroTail(&f, &a);
  F4 t;
  Struct_CopyWithZeroTail(&t, &b);
  {
    RayCaster rc(2, FilterOf(&g_HandleTable[hFilter & 0xffff], hFilter), f, t);
    WorldLock lock;
    if (g_rayWorld->CastRay(&rc))
      return rc.GetHitInfo();
  }
  return HitInfo(3);
}

// STATUS: MATCH
// DOES: [Weapons] After the physics step, checks whether a projectile has passed through something on its way and stops it there.
// NAME: sr::Projectile::UpdatePhysics
// sr::Projectile::vf2D
struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
  Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct Mat {
  Vec3 r[4];
  void BuildFrame(const Vec3* v, int a, int b, int c);   // 0x5294e0
};

struct Ent { char pad_0[0x90]; Mat m; };
struct __declspec(align(8)) HandleEntry { Ent* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Ent* Resolve(HandleEntry* p, const unsigned& h) {
  volatile HandleEntry* q = p;
  Ent* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}
__forceinline void Touch(HandleEntry* p) {
  volatile HandleEntry* q = p;
  Ent* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
}

struct RWLock {
  void ReadLock();      // 0xbbb5b0
  void ReadUnlock();    // 0xbbb600
};
struct Registry { char pad_0[0x130]; RWLock lock; };
extern Registry* g_registry;
struct ReadGuard {
  ReadGuard() { g_registry->lock.ReadLock(); }
  ~ReadGuard() { g_registry->lock.ReadUnlock(); }
};

struct World { char pad_0[0x400]; bool b400; };
struct Ctx { char pad_0[8]; World* world; };

struct ProjBase {
  virtual void v00();
  int vf2D(Ctx* c, int a, int b);   // 0x8e6d80
};

namespace sr {
struct Projectile : ProjBase {
  virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
  virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void SetMatrix(const Mat* m);     // 0x90
  virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b();
  virtual void v2c(); virtual void v2d();
  virtual void SetFlags(int a, int b);      // 0xb8
  char pad_4[0x60 - 4];
  unsigned h60;                             // +0x60
  char pad_64[0x343 - 0x64];
  bool f343;                                // +0x343
  char pad_344[0x3ac - 0x344];
  Vec3 f3ac;                                // +0x3ac
  unsigned h3b8;                            // +0x3b8
  char pad_3bc[0x3cf - 0x3bc];
  bool f3cf;                                // +0x3cf
  bool Trace(Vec3 from, Vec3 to, Vec3* hit, Vec3* nrm);   // 0x8d1820
  int vf2D(Ctx* c, int a, int b);
};

// FUNCTION: 008d5490
int Projectile::vf2D(Ctx* c, int a, int b)
{
  a = ProjBase::vf2D(c, a, b);
  World* w = c->world;
  __declspec(align(16)) Mat m = Resolve(&g_HandleTable[h60 & 0xffff], h60)->m;
  Touch(&g_HandleTable[h3b8 & 0xffff]);
  if (!w->b400) {
    Vec3 from = f3ac;
    Vec3 hit;
    Vec3 nrm;
    bool ok;
    {
      ReadGuard g;
      ok = Trace(from, m.r[3], &hit, &nrm);
    }
    if (ok) {
      f343 = true;
      m.r[3] = hit;
      m.BuildFrame(&nrm, 1, 2, 0);
      SetMatrix(&m);
      SetFlags(0, -0x21);
      f3cf = true;
    }
  }
  return a;
}
}

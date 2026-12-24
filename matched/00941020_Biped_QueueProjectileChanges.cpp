// STATUS: MATCH
// DOES: [Weapons] A dying character drops some of its grenades and the like, up to the limit of the game type; the rest is removed.
// NAME: sr::Biped::DropThrowables
// Biped_QueueProjectileChanges (0x941020): for each projectile slot group (array at +0x86c, count +0x870) resolve
// every handle; queue a BipedProjectileChange (up to a limit) or, when blocked, count it and call the projectile's vf 0x54.
struct Vec3 {
  float x, y, z;
  Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
};
const Vec3& Vec3_GetA();                         // 0x4a0620
const Vec3& Vec3_GetB();                         // 0x49f800

struct Proj {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
  virtual void Remove();                         // +0x54
  char pad_4[0x28 - 4];
  unsigned flags;                                // +0x28
  bool Bit3() const { return (flags >> 3) & 1; }
};

struct BipedProjectileChange {
  static void* operator new(unsigned n);         // 0x71e4a0
  static void operator delete(void* p);
  int d[13];
  BipedProjectileChange(Proj* p, int k, Vec3 a, Vec3 b);   // 0x9476d0
};

struct World {
  char pad_0[0x10d];
  bool active;
  void QueueApply(BipedProjectileChange* c);     // 0x7249d0
};
extern World* g_world;                           // 0x1279074

struct Game {
  char pad_0[0x1c4];
  int maxQueued;                                 // +0x1c4
};
extern Game* g_game;                             // 0x127905c

struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline void* ResolvePre(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  void* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Group {
  unsigned* data;
  int count;
};

struct Biped {
  char pad_0[0x86c];
  Group* groups;                                 // +0x86c
  int groupCount;                                // +0x870
  char pad_874[0x890 - 0x874];
  int blocked;                                   // +0x890
  bool Flag9c9(int v);                           // 0x7ab1a0
  bool Flag9ca(int v);                           // 0x7ab1b0
  void QueueProjectileChanges(int e, char all);
};

// FUNCTION: 00941020
void Biped::QueueProjectileChanges(int e, char all) {
  World* w = g_world;
  bool a = w->active; if (a) {
    int n = groupCount;
    int queued = 0;
    int limit = g_game->maxQueued;
    if (all) limit = 0;
    for (int i = 0; i < n; i++) {
      Group* g = &groups[i];
      int cnt = g->count;
      for (int j = 0; j < cnt; j++) {
        unsigned* p = &g->data[j];
        Proj* pr = (Proj*)ResolvePre(&g_HandleTable[*p & 0xffff], *p);
        if (pr) {
          if (!Flag9c9(e) && !Flag9ca(e) && i != 1 && queued < limit) {
            if (!pr->Bit3()) {
              queued++;
              w->QueueApply(new BipedProjectileChange(pr, 0, Vec3_GetB(), Vec3_GetA()));
            }
          } else {
            blocked++;
            pr->Remove();
          }
        }
      }
    }
  }
}

// STATUS: MATCH
// DOES: [HUD] Probably: moves one HUD panel of the chosen players to a new place over a given time, for a mission script action.
// NAME: sr::Action_HUD::MovePanel
struct Obj;
struct Cache;
struct HandleList480fc0 {
  int al;
  void* head;
  int size;
  int fc;
  void* Buynode();     // 0x46c750
  HandleList480fc0() { head = Buynode(); size = 0; fc = -1; }
  ~HandleList480fc0();             // 0x480fc0
};

struct CacheIter {
  Cache* cache;
  int pos;
  CacheIter(Cache* c) : cache(c), pos(0) {}
  void Reset();          // 0x480c70
  Obj* Next();           // 0x480de0
  void Release();        // 0x480d20
};

struct Tree { bool IsAncestorOf(void* t); };
extern void* g_treeRoot;

struct Vec3 { float x, y, z; };
struct WorldPos {
  double x, y, z;
  WorldPos& operator=(const Vec3& v) {
    double px = v.x, py = v.y, pz = v.z;
    x = px; y = py; z = pz;
    return *this;
  }
};
struct Quat {
  float x, y, z, w;
  Quat& operator=(const Quat& other) {
    x = other.x; y = other.y; z = other.z; w = other.w;
    return *this;
  }
};
struct Clock { char pad[0x30]; double now; };
extern Clock* g_clock;
struct Target {
  char pad_0[0x48];
  double time;
  WorldPos position;
  char pad_68[8];
  Quat rotation;
  int field80, value, field88;
  bool active;
};

struct Owner {
  Target* Find(int key);   // 0x78e260
};

struct Actor {
  char pad_0[8];
  Tree* tree;          // +8
  char pad_c[0x690 - 0xc];
  unsigned owner;      // +0x690
};

struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline void* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  void* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

#define V4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();

struct Entity {
  V4(s0) V4(s1) V4(s2) V4(s3) V4(s4) V4(s5) V4(s6) V4(s7) V4(s8) V4(s9) V4(sa) V4(sb) V4(sc)
  virtual void sda(); virtual void sdb(); virtual void sdc();
  virtual bool IsActive();   // 0xdc
  char pad_4[0x2e0 - 4];
  unsigned actor;            // +0x2e0
};

struct Actors {
  char pad_0[0x58];
  int key;           // +0x58
  char pad_5c[0x68 - 0x5c];
  Vec3 position;
  char pad_74[0x170 - 0x74];
  Quat rotation;
  char pad_180[0x1b4 - 0x180];
  int value;
  void Collect(HandleList480fc0* l);   // 0x5b23d0
  void BroadcastStateToEntries();
};

// FUNCTION: 00827b60
void Actors::BroadcastStateToEntries()
{
  HandleList480fc0 l;
  Collect(&l);
  CacheIter it((Cache*)&l);
  it.Reset();
  for (Entity* e = (Entity*)it.Next(); e != 0; e = (Entity*)it.Next()) {
    it.Release();
    if (e->IsActive()) {
      Actor* ac = (Actor*)Resolve(&g_HandleTable[e->actor & 0xffff], e->actor);
      if (ac && ac->tree->IsAncestorOf(g_treeRoot)) {
        Owner* o = (Owner*)Resolve(&g_HandleTable[ac->owner & 0xffff], ac->owner);
        if (o) {
          Target* t = o->Find(key);
          t->position = position;
          int id = value;
          t->value = id;
          t->rotation = rotation;
          t->active = true;
          double now = g_clock->now;
          t->time = now;
          t->field80 = 0;
          t->field88 = 0;
        }
      }
    }
  }
}

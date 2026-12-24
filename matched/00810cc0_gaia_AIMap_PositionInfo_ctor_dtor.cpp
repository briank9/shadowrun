// STATUS: MATCH
// DOES: [AI] Searches now and then for a random spot near the bot to look at when it sees no enemy.
// NAME: sr::Bot_Aim::SearchLookPoint
#define V10(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3(); virtual void a##4(); \
  virtual void a##5(); virtual void a##6(); virtual void a##7(); virtual void a##8(); virtual void a##9();
struct Vec3 { float x, y, z; };
struct Vec3c { float x, y, z; Vec3c& operator=(const Vec3c& o) { x = o.x; y = o.y; z = o.z; return *this; } };
struct Color { int v; Color* Set(int c); };     // 0x4e8df0
extern float g_PosRadius;                      // 0xf2a96c
extern const float g_SetupF;                   // 0xf10a88
extern const float g_RandScale;                // 0x126e4b8
extern int g_SetupData;                        // 0x1279ea0
unsigned Rand_Next();                          // 0x487f60

struct Sub { char pad_0[0x24]; Vec3 pos; };
namespace gaia {
struct AIMap_PositionInfo {
  void* field_04;
  Vec3 pos;
  float f14;
  int f18;
  short f1c;
  Color color;
  __forceinline AIMap_PositionInfo(const Sub* s) {
    const Vec3& p = s->pos;
    color.Set(0xff);
    pos.x = p.x; pos.y = p.y; pos.z = p.z;
    f14 = g_PosRadius;
    f18 = 6;
    field_04 = 0;
    f1c = 0;
  }
  virtual ~AIMap_PositionInfo();               // 0x5e6e10
};
}

struct Tmp {
  int x;
  int a, b, c, d; volatile int e;
  Tmp() : a(0), b(0), c(0), d(0), e(0) {}
  ~Tmp();                                      // 0x599460
  void PushBack(const gaia::AIMap_PositionInfo& p);   // 0x599960
};
struct Info {
  char pad_0[0x14];
  float f14;
  char pad_18[0x20 - 0x18];
  float f20;
  char pad_24[0x14c - 0x24];
  float f14c;
  char pad_150[0x178 - 0x150];
  int f178;
};
struct Plan {
  int d[49];
  Plan();                                      // 0x5fbc90
  ~Plan();                                     // 0x5fbd50
  void Setup(const Vec3* a, const Vec3* b, int c, int d, const Color* col, const int* g, int e, int f,
             Tmp* t, float r, int z);         // 0x5fc050
};
struct Actor {
  V10(v0) V10(v1) V10(v2) V10(v3) V10(v4) V10(v5) V10(v6) V10(v7) V10(v8) V10(v9)
  V10(v10)
  virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114();
  virtual Sub* GetSub();                       // 0x1cc
  char pad_8[0x30 - 8];
  double d30;                                  // +0x30
  double Time() const { return d30; }
  char pad_38[0x1d8 - 0x38];
  Info* info;                                  // +0x1d8
};
struct Rec { char pad_0[0x14]; Vec3c v; };
struct Ctl {
  char pad_0[0x194];
  Rec* rec;                                    // +0x194
  char pad_198[0x1a0 - 0x198];
  int mode;                                    // +0x1a0
  void Stub();                                 // 0x5d1a70
  void Notify(Plan* p, float a, float b);      // 0x5d1ad0
  bool TryEnter();                             // 0x5d1ea0
  void Leave();                                // 0x5d1f20
};
struct Range { float lo, hi; };
__forceinline float RandIn(Range r) {
  float t = (float)(int)(Rand_Next() & 0xffffff) * g_RandScale;
  return (r.hi - r.lo) * t + r.lo;
}
struct M48 { int d; void Tick(); };            // 0xbd3190

struct HandleEntry { Actor* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Actor* ResolveMid(HandleEntry* p, const unsigned& h) {
  volatile HandleEntry* q = p;
  Actor* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Self {
  char pad_0[0x20];
  unsigned h;                                  // +0x20
  char pad_24[0x48 - 0x24];
  M48 m48;                                     // +0x48
  char pad_4c[0x88 - 0x4c];
  Vec3c pos;                                   // +0x88
  char pad_94[4];
  double next;                                 // +0x98
  Ctl* ctl;                                    // +0xa0
  Range range;                                 // +0xa4
  void Run();
};

// FUNCTION: 00810cc0
void Self::Run() {
  Actor* act = ResolveMid(&g_HandleTable[h & 0xffff], h);
  m48.Tick();
  if (act->d30 > next) {
    Plan plan;
    Tmp tmp;
    { Color c0; c0.Set(0xfe); }
    tmp.PushBack(gaia::AIMap_PositionInfo(act->GetSub()));
    Color c;
    c.Set(0xfe);
    Info* inf = act->info;
    Sub* s1 = act->GetSub();
    Sub* s2 = act->GetSub();
    plan.Setup(&s2->pos, &s1->pos, inf->f178, 7, &c, &g_SetupData, 0, 0, &tmp, g_SetupF, 0);
    ctl->Notify(&plan, act->info->f20, act->info->f14c);
    next = (double)RandIn(range) + act->Time();
  } else {
    if (*(volatile int*)&ctl->mode == 3 && ctl->TryEnter()) {
      Ctl* c = ctl;
      c->Stub();
      pos = c->rec->v;
      ctl->Leave();
    }
  }
}


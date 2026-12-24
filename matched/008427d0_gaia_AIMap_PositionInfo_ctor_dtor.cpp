// STATUS: MATCH
// DOES: [AI] Sends a wandering bot to a random point around its home place.
// NAME: sr::State_Wander::StartMove
// sr state vf (mislabelled gaia::AIMap_PositionInfo::ctor_dtor): resolve actor handle +0x20, refresh the cached
// target position from the actor's ground block, fill a position list, push one PositionInfo, then TryExecute.
#define V10(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3(); virtual void a##4(); \
  virtual void a##5(); virtual void a##6(); virtual void a##7(); virtual void a##8(); virtual void a##9();
struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
  bool operator!=(const Vec3& o) const { return x != o.x || y != o.y || z != o.z; }
};
inline const Vec3& MaxVec() { static Vec3 v(3.402823466e+38F, 3.402823466e+38F, 3.402823466e+38F); return v; }
struct Color { int v; Color* Set(int c); };     // 0x4e8df0
extern float g_Six;                            // 0xf41a20
extern float g_RandScale;                      // 0x126e4b8
unsigned Rand_NextWord();                      // 0x487f60

namespace gaia {
struct AIMap_PositionInfo {
  void* field_04;
  Vec3 pos;
  float f14;
  int f18;
  short f1c;
  Color color;
  AIMap_PositionInfo(const Vec3& p) {
    color.Set(0xff);
    pos.x = p.x; pos.y = p.y; pos.z = p.z;
    f14 = g_Six;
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
struct R { int v; R(); R(const R& o); };
struct Sub { char pad_0[0x24]; Vec3 pos; };
struct Ground { char pad_0[0x450]; Vec3 pos; };
struct Move {
  void TryExecute(Vec3* a, Vec3* b, int c, const R& r, Tmp* t, float f, int x, int y, int z);  // 0x5f0140
};
struct Actor {
  V10(v0) V10(v1) V10(v2) V10(v3) V10(v4) V10(v5) V10(v6) V10(v7) V10(v8) V10(v9)
  V10(v10)
  virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114();
  virtual Sub* GetSub();                   // 0x1cc
  virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119();
  V10(v12)
  virtual void v130();
  virtual void v131();
  virtual R MakeR();                       // 0x210
  virtual void v133(); virtual void v134(); virtual void v135(); virtual void v136();
  virtual void v137(); virtual void v138(); virtual void v139();
  virtual void v140(); virtual void v141(); virtual void v142(); virtual void v143();
  virtual void v144(); virtual void v145(); virtual void v146(); virtual void v147();
  virtual void v148(); virtual void w149(); virtual void w150(); virtual void w151(); virtual void w152();
  virtual void w153(); virtual void w154();
  virtual void Fill(Tmp* t);               // 0x26c
  char pad_4[0x1d8 - 4];
  Ground* ground;                          // +0x1d8
  Move* GetMove();                         // 0x5bdcd0
};

struct HandleEntry { Actor* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Actor* Resolve(HandleEntry* p, const unsigned& h) {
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

struct Range { float lo, hi; };

struct Self {
  char pad_0[0x20];
  unsigned h;                              // +0x20
  char pad_24[0x40 - 0x24];
  float f40;                               // +0x40
  Range range;                             // +0x44
  char pad_4c[0x7c - 0x4c];
  Vec3 target;                             // +0x7c
  float f88;                               // +0x88
  float f8c;                               // +0x8c
  char pad_90[0x98 - 0x90];
  bool b98;                                // +0x98
  void Run();
};

// FUNCTION: 008427d0
void Self::Run() {
  Actor* act = Resolve(&g_HandleTable[h & 0xffff], h);
  Ground* g = act->ground;
  if (b98) {
    if (g->pos != MaxVec()) target = g->pos;
  }
  Tmp tmp;
  act->Fill(&tmp);
  Color c; c.Set(0xfe);
  Sub* s = act->GetSub();
  tmp.PushBack(gaia::AIMap_PositionInfo(s->pos));
  Sub* s2 = act->GetSub();
  act->GetMove()->TryExecute(&s2->pos, &target, 7, act->MakeR(), &tmp, f40, 0, 0, 0);
  Range rg = range;
  float r = (float)(int)(Rand_NextWord() & 0xffffff) * g_RandScale;
  f88 = (rg.hi - rg.lo) * r + rg.lo;
  f8c = 0.0f;
}

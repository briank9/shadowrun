// STATUS: MATCH
// DOES: [AI] Sends a bot to the nearest cover from its enemy.
// NAME: sr::Bot_TakeCover::MoveToCover
// sr state vf (mislabelled gaia::AIMap_PositionInfo::ctor_dtor)
#define V10(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3(); virtual void a##4(); \
  virtual void a##5(); virtual void a##6(); virtual void a##7(); virtual void a##8(); virtual void a##9();
struct Vec3 { float x, y, z; Vec3() {} Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {} };
struct Color { int v; Color* Set(int c); };     // 0x4e8df0
extern float g_Two;                            // 0xf0b094
extern float g_OneHalf;                        // 0xf0b0ec
extern float g_Twenty;                         // 0xf2a96c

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
    f14 = g_Two;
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
struct Target {
  char pad_0[0xe0];
  Sub se0;                                 // +0xe0
  Sub s110;                                // +0x110
  char pad_140[0x440 - 0x110 - sizeof(Sub)];
  bool b440;                               // +0x440
  char pad_441[3];
  bool b444;                               // +0x444
  bool Flag0x442();                        // 0x5ce750
  bool B440() { return b440; }
};
struct Sense {
  virtual void v0(); virtual void v1(); virtual void v2();
  virtual bool Test(float f);              // 0xc
  virtual void v4();
  virtual Target* Get();                   // 0x14
};
struct Ground { char pad_0[0x14c]; float f14c; };
struct Move {
  void TryExecute(Vec3* a, Vec3* b, int c, const R& r, Tmp* t, float f, int x, int y, int z);  // 0x5f0140
};
struct Self;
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
  virtual Target* GetTarget();             // 0x250
  virtual void w149(); virtual void w150(); virtual void w151(); virtual void w152();
  virtual void w153(); virtual void w154();
  virtual void Fill(Tmp* t);               // 0x26c
  virtual void Fill2(Tmp* t);              // 0x270
  char pad_4[0x180 - 4];
  Sense* sense;                            // +0x180
  char pad_184[0x1d8 - 0x184];
  Ground* ground;                          // +0x1d8
  Move* GetMove();                         // 0x5bdcd0
  void Forward(Self* s, Tmp* t);           // 0x774860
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

struct Self {
  char pad_0[0x20];
  unsigned h;                              // +0x20
  char pad_24[0xb0 - 0x24];
  bool fb0;                                // +0xb0
  void Run();
};

// FUNCTION: 0080faa0
void Self::Run() {
  Actor* act = Resolve(&g_HandleTable[h & 0xffff], h);
  Target* t = act->GetTarget();
  Target* volatile altv = act->sense->Get();
  if (act->sense->Test(g_Two)) { Target* alt = altv; if (alt != 0 && alt != t) t = alt; }
  if (t != 0) {
    Sub* s = (t->Flag0x442() || t->b444) ? &t->se0 : &t->s110;
    Vec3 a = s->pos;
    Sub* sb = act->GetSub();
    Vec3 b; b.x = sb->pos.x; b.y = sb->pos.y; b.z = sb->pos.z;
    Ground* g = act->ground; b.y = b.y - g->f14c;
    Tmp tmp;
    act->Fill(&tmp);
    act->Fill2(&tmp);
    if (act->sense->Test(g_OneHalf) || t->B440()) {
      Color c; c.Set(0xfe);
      tmp.PushBack(gaia::AIMap_PositionInfo(b));
    }
    act->Forward(this, &tmp);
    act->GetMove()->TryExecute(&b, &a, 4, act->MakeR(), &tmp, g_Twenty, 0, 0, 0);
    fb0 = false;
  }
}

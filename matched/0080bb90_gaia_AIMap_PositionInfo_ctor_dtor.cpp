// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /fp:fast
// DOES: [AI] Starts the way of a bot to its target.
// NAME: sr::Bot_Close::StartMove
#define V10(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3(); virtual void a##4(); \
  virtual void a##5(); virtual void a##6(); virtual void a##7(); virtual void a##8(); virtual void a##9();
struct Vec3 { float x, y, z; };
struct Color { int v; Color* Set(int c); };     // 0x4e8df0
extern float g_Two;                            // 0xf0b094
extern float g_Six;                            // 0xf41a20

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
    f18 = 100;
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
  char pad_0[0x74];
  int f74;                                 // +0x74
  char pad_78[0xe0 - 0x78];
  Sub se0;                                 // +0xe0
  Sub s110;                                // +0x110
  char pad_140[0x32c - 0x110 - sizeof(Sub)];
  float f32c;                              // +0x32c
  char pad_330[0x444 - 0x330];
  bool b444;                               // +0x444
  bool Flag0x442();                        // 0x5ce750
};
struct Manager {
  void* FindMatchingEntry(const Vec3& p, float r, int type); // 0x58ceb0
};
extern Manager* g_manager;
struct Move {
  void TryExecute(int* a, Vec3* b, int c, const R& r, Tmp* t, float f, int x, void* match, int z);  // 0x5f0140
};
struct Actor {
  V10(v0) V10(v1) V10(v2) V10(v3) V10(v4) V10(v5) V10(v6) V10(v7) V10(v8) V10(v9)
  V10(v10) V10(v11) V10(v12)
  virtual void v130();
  virtual void v131();
  virtual R MakeR();                       // 0x210
  virtual void v133();
  virtual void v134();
  virtual void v135();
  virtual void v136();
  virtual void v137();
  virtual void v138();
  virtual void v139();
  virtual void v140();
  virtual void v141();
  virtual void v142();
  virtual void v143();
  virtual void v144();
  virtual void v145();
  virtual void v146();
  virtual Target* GetTarget(int);          // 0x24c
  virtual void v148();
  virtual void v149();
  virtual void v150();
  virtual void v151();
  virtual void v152();
  virtual void v153();
  virtual void v154();
  virtual void Fill(Tmp* t);               // 0x26c
  bool HasPendingEntries();                  // 0x770120
  bool UseWideRadius();                      // 0x770150
  Move* GetMove();                         // 0x5bdcd0
};

struct HandleEntry { Actor* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Actor* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Actor* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Self {
  char pad_0[0x20];
  unsigned h;                              // +0x20
  void Run();
};

// FUNCTION: 0080bb90
void Self::Run()
{
  Actor* act = Resolve(&g_HandleTable[h & 0xffff], h);
  Target* t = act->GetTarget(1);
  Tmp tmp;
  act->Fill(&tmp);
  float radius = g_Two;
  if (act->UseWideRadius()) {
    radius = g_Six;
    Color color;
    color.Set(0xfe);
    Sub* s = (t->Flag0x442() || t->b444) ? &t->se0 : &t->s110;
    tmp.PushBack(gaia::AIMap_PositionInfo(s->pos));
  }
  Sub* s = (t->Flag0x442() || t->b444) ? &t->se0 : &t->s110;
  void* match = g_manager->FindMatchingEntry(s->pos, g_Two, 0);
  s = (t->Flag0x442() || t->b444) ? &t->se0 : &t->s110;
  act->GetMove()->TryExecute(&t->f74, &s->pos, act->HasPendingEntries() ? 1 : 6,
                             act->MakeR(), &tmp, radius, 1, match, 0);
}

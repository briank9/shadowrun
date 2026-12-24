// STATUS: MATCH
// DOES: [AI] Sends a hologram to a random place near its starting point and picks the time until the next move.
// NAME: sr::State_Hologram::StartMove
#define V10(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3(); virtual void a##4(); \
  virtual void a##5(); virtual void a##6(); virtual void a##7(); virtual void a##8(); virtual void a##9();
struct PatrolTmp {
  int x;
  int a, b, c, d, e;
  PatrolTmp() : a(0), b(0), c(0), d(0), e(0) {}
  ~PatrolTmp();                                  // 0x599460
};
struct R { int v; };
struct Info { char pad_0[0x24]; int f24; };
extern const float g_zero;
struct Vec3 {
  float x, y, z;
  Vec3(float x, float y, float z) : x(x), y(y), z(z) {}
  static const Vec3& Zero() {
    static const Vec3 zero(g_zero, g_zero, g_zero);
    return zero;
  }
  bool operator!=(const Vec3& v) const { return x != v.x || y != v.y || z != v.z; }
  Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct Mover { void TryExecute(int* a, Vec3* b, int c, R* r, PatrolTmp* tmp, float f, int x, int y, int z); };   // 0x5f0140
struct Settings { char pad[0x14c]; float height; };
struct Actor {
  V10(v0) V10(v1) V10(v2) V10(v3) V10(v4) V10(v5) V10(v6) V10(v7) V10(v8) V10(v9)
  V10(v10)
  virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114();
  virtual Info* GetInfo();                       // 115 (+0x1cc)
  virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119();
  V10(v12)
  virtual void v130(); virtual void v131();
  virtual R* MakeR(R* out);   // 132 (+0x210)
  virtual void v133(); virtual void v134(); virtual void v135(); virtual void v136(); virtual void v137();
  virtual void v138(); virtual void v139();
  V10(v14)
  virtual void v150(); virtual void v151(); virtual void v152(); virtual void v153(); virtual void v154();
  virtual void Fill(PatrolTmp* t);               // 155 (+0x26c)
  char pad_4[0x1d8 - 4];
  Settings* settings;
  Mover* GetMover();                             // 0x5bdcd0
};

struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline void* ResolveH2(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  void* o = q->obj; unsigned t = q->tag;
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
int Rand_NextWord();
extern const float g_randScale;
inline float RandIn(Range r) {
  float t = (float)(Rand_NextWord() & 0xffffff) * g_randScale;
  return (r.hi - r.lo) * t + r.lo;
}
struct State {
  char pad[0x20];
  unsigned handle;
  char pad24[0x54 - 0x24];
  Vec3 pos;
  Vec3 target;
  float duration, elapsed;
  Range range;
  void UpdateMotionTick();
};

// FUNCTION: 00800fc0
void State::UpdateMotionTick() {
  Actor* act = (Actor*)ResolveH2(&g_HandleTable[handle & 0xffff], handle);
  if (pos != Vec3::Zero()) {
    Settings* cfg = act->settings;
    target = pos;
    target.y += cfg->height;
  }
  PatrolTmp tmp;
  R out;
  act->Fill(&tmp);
  Info* inf = act->GetInfo();
  act->GetMover()->TryExecute(&inf->f24, &target, 7, act->MakeR(&out), &tmp, 25.0f, 0, 0, 0);
  duration = RandIn(range);
  elapsed = 0.0f;
}

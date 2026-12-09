// STATUS: 93.3% all code matches except the MakeR (vf 0x210) call: original loads its vtable slot into edx before the arg pushes, ours into eax after them (same stuck shape as 008037a0)
// State vf: resolve the actor (handle +0x20); if it can trigger in this state's mode copy its position (+0x7c)
// into +0x40, then build a PatrolTmp through the actor and run the actor's mover (+0x1d0) towards the stored position.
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
struct Vec3 {
  float x, y, z;
  Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct Mover { void TryExecute(int* a, Vec3* b, int c, R* r); };   // 0x5f0140
struct Actor {
  V10(v0) V10(v1) V10(v2) V10(v3) V10(v4) V10(v5) V10(v6) V10(v7) V10(v8) V10(v9)
  V10(v10)
  virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114();
  virtual Info* GetInfo();                       // 115 (+0x1cc)
  virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119();
  V10(v12)
  virtual void v130(); virtual void v131();
  virtual R* MakeR(R* out, PatrolTmp* t, float f, int a, int b, int c);   // 132 (+0x210)
  virtual void v133(); virtual void v134(); virtual void v135(); virtual void v136(); virtual void v137();
  virtual void v138(); virtual void v139();
  V10(v14)
  virtual void v150(); virtual void v151(); virtual void v152(); virtual void v153(); virtual void v154();
  virtual void Fill(PatrolTmp* t);               // 155 (+0x26c)
  char pad_4[0x7c - 4];
  Vec3 pos;                                      // +0x7c
  bool CanTriggerByMode(int mode);               // 0x5c6480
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

struct State {
  V10(v0) V10(v1) V10(v2) V10(v3) V10(v4)
  virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54();
  virtual void v55(); virtual void v56();
  virtual int GetMode();                         // 57 (+0xe4)
  char pad_4[0x20 - 4];
  unsigned handle20;                             // +0x20
  char pad_24[0x40 - 0x24];
  Vec3 pos;                                      // +0x40
  float f4c;                                     // +0x4c
  void Sync();
};

// FUNCTION: 00803f80
void State::Sync() {
  Actor* act = (Actor*)ResolveH2(&g_HandleTable[handle20 & 0xffff], handle20);
  if (act->CanTriggerByMode(GetMode())) {
    Vec3 v = act->pos;
    pos = v;
  }
  PatrolTmp tmp;
  R out;
  act->Fill(&tmp);
  Info* inf = act->GetInfo();
  act->GetMover()->TryExecute(&inf->f24, &pos, 6, act->MakeR(&out, &tmp, f4c, 0, 0, 0));
}

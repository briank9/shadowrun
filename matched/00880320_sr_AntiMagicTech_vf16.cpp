// STATUS: MATCH
// DOES: [Tech] Updates a tech: lasting effect, recharge time and running essence cost.
// NAME: sr::Tech::Update
struct Pair {
  int a, b;
  bool operator==(const Pair& o) const { return a == o.a && b == o.b; }
};
extern Pair g_NoTeam;                              // 0x1277b08
extern const float g_zero;                         // 0xf0b114
struct Kind { int v; Kind(); Kind(const Kind& o); };
void __cdecl Order_Callback();                     // 0x7fc340
struct Mat { int m[12]; };

struct Ent {
  char pad_0[0x7c];
  bool f7c;                                        // +0x7c
  char pad_7d[0x88 - 0x7d];
  Pair team;                                       // +0x88
  char pad_90[0xb0 - 0x90];
  float fb0;                                       // +0xb0
  float fb4;                                       // +0xb4
};
struct HandleEntry { Ent* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Ent* Resolve(HandleEntry* p, unsigned h) {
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

struct OrderFormsrEvent {
  virtual void v0(); virtual void v1();
  virtual void Post();
  virtual void v3(); virtual void v4(); virtual void v5();
  virtual void SetTarget(int t);
  char pad_4[0x80];
  int color;                                       // +0x84
  char pad_88[0x78];
  OrderFormsrEvent(const Pair& team, const Kind& kind, int n, int a, const Mat& m, const bool& b, int c, void (__cdecl* cb)());  // 0x7f9f50
  static void* operator new(unsigned size);        // 0x71e280
  static void operator delete(void* p);
};

struct Info { char pad_0[0x90]; Mat mat; };
struct Ref { Info* Get(); int d; };                // 0x4ce200

struct Target {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
  virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void v24(); virtual void v25();
  virtual int Make(Target* a, Target* b, int c, int d, int e, int f, int g, int h);   // +0x98
  char pad_4[0x5c];
  Ref ref;                                         // +0x60
  char pad_64[0x1c];
  int color;                                       // +0x80
  Kind GetKind();                                  // 0x611c90
  bool Check(int s);                               // 0x7d8ca0
};

__forceinline float Max(float a, float b) { return a > b ? a : b; }

namespace sr {
struct AntiMagicTech {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual int State();                             // +0x50
  virtual void v15(); virtual void v16(); virtual void v17();
  virtual void Apply(Target* p, float v, float dt); // +0x60
  char pad_4[0x18];
  unsigned owner;                                  // +0x1c
  char pad_20[8];
  unsigned target;                                 // +0x28
  bool f2c;                                        // +0x2c
  bool f30_pad[3];
  bool f30;                                        // +0x30
  char pad_31[7];
  unsigned other;                                  // +0x38
  float f3c;                                       // +0x3c
  float f40;                                       // +0x40
  void vf16(float dt);
};

// FUNCTION: 00880320
void AntiMagicTech::vf16(float dt) {
  Ent* o = Resolve(&g_HandleTable[owner & 0xffff], owner);
  Target* p = (Target*)Resolve(&g_HandleTable[target & 0xffff], target);
  if (!Resolve(&g_HandleTable[other & 0xffff], other) && !f30 && (f2c || o->f7c)) {
    Pair* team = &o->team;
    if (!(*team == g_NoTeam)) {
      Info* info = p->ref.Get();
      const Mat& m = info->mat;
      OrderFormsrEvent* ev = new OrderFormsrEvent(*team, p->GetKind(), 3, 0, m, f30, 0, Order_Callback);
      ev->SetTarget(p->Make(p, p, 0, 0, 0, 0, 1, 0));
      ev->color = p->color;
      ev->Post();
    }
  }
  if (f3c != 0.0f) {
    f3c -= dt;
    float q = f3c;
    if (q < 0.0f) q = 0.0f;
    f3c = q;
  }
  if (f40 != 0.0f) {
    f40 -= dt;
    float r = 0.0f;
    if (!(f40 < 0.0f)) r = f40;
    f40 = r;
  }
  bool b = p->Check(State());
  if (f2c) {
    float v = o->fb4;
    if (v != 0.0f) { Apply(p, v, dt); return; }
  }
  if (b) {
    float v = o->fb0;
    if (v != 0.0f) Apply(p, v, dt);
  }
}
}

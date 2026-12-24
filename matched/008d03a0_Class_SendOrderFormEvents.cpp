// STATUS: MATCH
// DOES: [Weapons] Ends a projectile once: starts its effects at the place, stops the one in flight and hides or removes it.
// NAME: sr::Projectile::Explode
struct Pair {
  int a, b;
  bool operator==(const Pair& o) const { return a == o.a && b == o.b; }
  bool operator!=(const Pair& o) const { return a != o.a || b != o.b; }
};
extern Pair g_NoTeam;                              // 0x1277b08
struct Kind { int v; };
void __cdecl Order_Callback();                     // 0x7fc340
struct Mat { int m[12]; };

struct TypeInfo { bool IsA(void* t); };            // 0x488ca0
extern void* g_typeTable;                          // 0x19579e8

struct Color { int v; Color* Set(int v); };       // 0x4e8df0

struct Obj {
  char pad_0[0x8];
  TypeInfo* type;                                  // +0x8
  char pad_c[0x80 - 0xc];
  Color color;                                     // +0x80
  char pad_84[0x340 - 0x84];
  Pair team2;                                      // +0x340
  Pair team1;                                      // +0x348
  char pad_350[0x3ff - 0x350];
  bool b3ff;                                       // +0x3ff
  bool b400;                                       // +0x400
};

struct Handle { unsigned h; Obj* Get(); };            // 0x4dbf00

struct OrderFormsrEvent {
  virtual void v0(); virtual void v1();
  virtual void Post();
  virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
  virtual void SetSource(void* src, Obj* o, int a, int b);   // +0x20
  char pad_4[0x80];
  Color color;                                     // +0x84
  char pad_88[0xe5 - 0x88];
  bool hasF;                                       // +0xe5
  char pad_e6[2];
  float f;                                         // +0xe8
  void SetF(float v) { hasF = true; f = v; }
  char pad_ec[0x100 - 0xec];
  OrderFormsrEvent(const Pair* team, const Kind& kind, int n, int a, const Mat& m, int b, int c, void (__cdecl* cb)());  // 0x7f9f50
  static void* operator new(unsigned size);        // 0x71e280
  static void operator delete(void* p);
};

struct Info {
  char pad_0[0x340];
  Pair team2;                                      // +0x340
  Pair team1;                                      // +0x348
  char pad_350[0x3ff - 0x350];
  bool b3ff;                                       // +0x3ff
  bool b400;                                       // +0x400
};
struct InfoHandle { unsigned h; Obj* Get(); };    // 0x71ebf0
struct Sub { int d; void ResetStateFlags(int); };         // 0x7fb8d0

struct Class {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b(); virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3a(); virtual void v3b(); virtual void v3c(); virtual void v3d(); virtual void v3e(); virtual void v3f(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v4a(); virtual void v4b(); virtual void v4c();
  virtual void Notify(int a);  // +0x134
  char pad_4[0x1c - 0x4];
  InfoHandle info;                                 // +0x1c
  char pad_20[0x28 - 0x20];
  unsigned flags;                                  // +0x28
  bool IsDead() const { return (flags >> 3) & 1; }
  char pad_2c[0x342 - 0x2c];
  bool b342;                                       // +0x342
  char pad_343[0x350 - 0x343];
  bool sent;                                       // +0x350
  char pad_351[0x3bc - 0x351];
  Handle self;                                     // +0x3bc
  Sub sub;                                         // +0x3c0
  char pad_3c4[0x3ce - 0x3c4];
  bool hasF;                                       // +0x3ce
  char pad_3cf[0x3d8 - 0x3cf];
  Kind kind;                                       // +0x3d8
  char pad_3dc[0x3e0 - 0x3dc];
  float f;                                         // +0x3e0
  char pad_3e4[0x3eb - 0x3e4];
  bool b3eb;                                       // +0x3eb
  bool b3ec;                                       // +0x3ec
  char pad_3ed[0x420 - 0x3ed];
  float f420;                                      // +0x420
  bool b424;                                       // +0x424
  void SetModeAndNotify(int m);                    // 0x8cf630
  void SendOrderFormEvents(const Mat& m, bool both);
};

// FUNCTION: 008d03a0
void Class::SendOrderFormEvents(const Mat& m, bool both) {
  if (sent) return;
  sent = true;
  if (IsDead()) return;
  Obj* obj = self.Get();
  Color c;
  c.Set(0xff);
  if (obj && obj->type->IsA(g_typeTable))
    c = obj->color;
  Obj* in = info.Get();
  b342 = true;
  b3ec = false;
  b3eb = false;
  if (both) {
    Pair* t = &in->team1;
    if (t->a != g_NoTeam.a || t->b != g_NoTeam.b) {
      OrderFormsrEvent* ev = new OrderFormsrEvent(t, kind, 3, 0, m, 0, 0, Order_Callback);
      ev->color = c;
      ev->SetSource(0, obj, 1, 0);
      if (hasF) ev->SetF(f);
      ev->Post();
    }
  }
  Pair* t = &in->team2;
  if (*(volatile int*)&t->a != g_NoTeam.a || *(volatile int*)&t->b != g_NoTeam.b) {
    OrderFormsrEvent* ev = new OrderFormsrEvent(t, kind, 3, 0, m, 0, 0, Order_Callback);
    ev->color = c;
    ev->SetSource(this, obj, 1, 0);
    if (hasF) ev->SetF(f);
    ev->Post();
  }
  sub.ResetStateFlags(0);
  if (in->b3ff && !in->b400) {
    SetModeAndNotify(2);
    b424 = true;
    f420 = 0.5f;
    Notify(1);
  }
}

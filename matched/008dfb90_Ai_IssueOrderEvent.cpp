// STATUS: MATCH
// DOES: [Effects] Starts, moves or ends the effect that an object shows while it is dead.
// NAME: sr::Object::UpdateDeadEffect
// Ai_IssueOrderEvent: resolve own handle (+0xc4); if resolved copy level entry position into it, otherwise spawn an
// OrderFormsrEvent towards the target unless the target is close enough.
struct Pair {
  int a, b;
  bool operator==(const Pair& o) const { return a == o.a && b == o.b; }
};
extern Pair g_NoTeam;                              // 0x1277b08
struct Kind { int v; Kind(); Kind(const Kind& o); };
void __cdecl Order_Callback();                     // 0x7fc340
struct Mat { int m[12]; };
struct Vec3 {
  float x, y, z;
  Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};

struct Ent { char pad_0[0x1a4]; Vec3 pos; };
struct HandleEntry { Ent* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Ent* ResolveMid(HandleEntry* p, unsigned h) {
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

struct LevelEntry { char pad_0[0x30]; Vec3 pos; };
struct LevelTable { LevelEntry* Find(const int& key); };   // 0x4e7010
extern LevelTable* g_levelTable;                  // 0x127905c

struct OrderFormsrEvent {
  virtual void v0(); virtual void v1();
  virtual void Post();
  virtual void v3(); virtual void v4(); virtual void v5();
  virtual void SetId(int id);
  char pad_4[0x80];
  int color;                                       // +0x84
  char pad_88[0x78];
  OrderFormsrEvent(const Pair& team, const Kind& kind, int n, int a, const Mat& m, void* b, int c, void (__cdecl* cb)());  // 0x7f9f50
};
void* operator new(unsigned size);                 // 0x71e280

struct Target { char pad_0[0x90]; Mat f90; const Mat& Xf() const { return f90; } };
struct Ref { Target* Get(); };                     // 0x4ce200

struct Order { char pad_0[0x8d]; bool active; char pad_8e[0xa4 - 0x8e]; float range; char pad_a8[0xe8 - 0xa8]; Pair team; };

struct Obj {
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
  virtual int GetId(Obj* a, Obj* b, int c, int d, int e, int f, int g, int h);   // 0x98
  char pad_4[0x24];
  unsigned flags;                                  // +0x28
  char pad_2c[0x60 - 0x2c];
  Ref ref;                                         // +0x60
  char pad_61[0x80 - 0x61];
  int color;                                       // +0x80
  char pad_84[0xbc - 0x84];
  struct Sub { bool busy; bool IsBusy() const { return busy; } } sub;  // +0xbc
  char pad_bd[0xc4 - 0xbd];
  unsigned handle;                                 // +0xc4
  Kind MakeKind();                                 // 0x8de190
  float ReadFloat0x284();                          // 0x8dc580
  bool Flag3() const { return (flags >> 3) & 1; }
  void IssueOrderEvent(Order* o);
  __forceinline void Spawn(Order* o);
  bool InRange(Order* o) { return o->active && ReadFloat0x284() <= o->range; }
  bool OutRange(Order* o) { return !o->active || ReadFloat0x284() > o->range; }
  __forceinline void Upd(Ent* e) { LevelEntry* le = g_levelTable->Find(color); if (le) e->pos = le->pos; }
};


__forceinline void Obj::Spawn(Order* o) {
      if (sub.IsBusy()) return;
      if (Flag3()) return;
      if (o->team == g_NoTeam) return;
      const Mat& m = ref.Get()->Xf();
      OrderFormsrEvent* ev = new OrderFormsrEvent(o->team, MakeKind(), 3, 0, m, &sub, 0, Order_Callback);
      ev->SetId(GetId(this, this, 0, 0, 0, 0, 1, 0));
      ev->color = color;
      ev->Post();
}
// FUNCTION: 008dfb90
void Obj::IssueOrderEvent(Order* o) {
  Ent* e = ResolveMid(&g_HandleTable[handle & 0xffff], handle);
  if (!InRange(o)) {
    if (!e) { Spawn(o); return; }
  } else if (!e) return;
  Upd(e);
}

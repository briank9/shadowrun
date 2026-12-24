// STATUS: MATCH
// DOES: [Magic] Starts the second lasting effect of a magic at the character.
// NAME: sr::Magic::StartLastingEffectB
struct Pair {
  int a, b;
  bool operator==(const Pair& o) const { return a == o.a && b == o.b; }
};
extern Pair g_NoTeam;                              // 0x1277b08
void __cdecl Order_Callback();                     // 0x7fc340

struct H54 { int pad_0[2]; unsigned h; void* Get(); };   // 0x7ac840

struct OrderFormsrEvent {
  virtual void e0(); virtual void e1();
  virtual void Post();                             // +0x08
  virtual void e3(); virtual void e4(); virtual void e5();
  virtual void SetId(int id);                      // +0x18
  char pad_4[0x80];
  int color;                                       // +0x84
  char pad_88[0x78];
  OrderFormsrEvent(Pair* team, const int& kind, int n, int a, int b, H54* h, int c, void (__cdecl* cb)());  // 0x7f9f50
  static void* operator new(unsigned size);        // 0x71e280
  static void operator delete(void* p);
};

struct Obj {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
  virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
  virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e();
  virtual void v0f(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
  virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d();
  virtual void v1e(); virtual void v1f(); virtual void v20(); virtual void v21(); virtual void v22();
  virtual void v23(); virtual void v24(); virtual void v25();
  virtual int GetId(Obj* a, Obj* b, int c, int d, int e, int f, int g, int h);   // 0x98
  char pad_4[0x7c];
  int color;                                       // +0x80
  int* Resolve(int* out);                          // 0x611c90
};

struct H38 { unsigned h; Obj* Get(); };            // 0x71ea70

struct Owner { char pad_0[0xd0]; Pair team; };

struct HandleEntry { Owner* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];                // 0x11e8cf0

__forceinline Owner* ResolveH(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Owner* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

namespace sr {
struct Resurrection {
  char pad_0[0x1c];
  unsigned h1c;                                    // +0x1c
  char pad_20[0x38 - 0x20];
  H38 h38;                                         // +0x38
  char pad_3c[0x48 - 0x3c];
  bool flag48;                                     // +0x48
  char pad_49[0x54 - 0x49];
  H54 h54;                                         // +0x54
  char pad_60[0x64 - 0x60];
  float f64;                                       // +0x64
  void vf27();
};

// FUNCTION: 0087d730
void Resurrection::vf27() {
  Owner* own = ResolveH(&g_HandleTable[h1c & 0xffff], h1c);
  Pair* team = &own->team;
  if (!(*team == g_NoTeam) && f64 <= 0.0f) {
    if (h54.Get() == 0 && !flag48) {
      f64 = 1.0f;
      Obj* o = h38.Get();
      int local;
      OrderFormsrEvent* ev = new OrderFormsrEvent(team, *o->Resolve(&local), 3, 0, 0, &h54, 0, Order_Callback);
      ev->SetId(o->GetId(o, o, 0, 0, 0, 0, 1, 0));
      ev->color = o->color;
      ev->Post();
    }
  }
}
}

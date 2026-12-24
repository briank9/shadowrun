// STATUS: MATCH
// DOES: [Tech] Plays the start effect of a tech at the character.
// NAME: sr::Tech::PlayStartEffect
struct Pair {
  int a, b;
  bool operator==(const Pair& o) const { return a == o.a && b == o.b; }
};
extern Pair g_NoTeam;                              // 0x1277b08
void __cdecl Order_Callback();                     // 0x7fc340

struct Mat { int m[12]; };
struct Target { char pad_0[0x90]; Mat f90; const Mat& Xf() const { return f90; } };
struct Ref { Target* Get(); };                     // 0x4ce200

struct OrderFormsrEvent {
  virtual void v0(); virtual void v1();
  virtual void Post();
  virtual void v3(); virtual void v4(); virtual void v5();
  virtual void SetId(int id);
  char pad_4[0x80];
  int color;                                       // +0x84
  char pad_88[0x78];
  OrderFormsrEvent(Pair* team, const int& kind, int n, int a, const Mat& m, int b, int c, void (__cdecl* cb)());  // 0x7f9f50
  static void* operator new(unsigned size);        // 0x71e280
  static void operator delete(void* p);
};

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
  char pad_4[0x5c];
  Ref ref;                                         // +0x60
  char pad_61[0x80 - 0x61];
  int color;                                       // +0x80
  int* Resolve(int* out);                          // 0x611c90
};

struct Owner { char pad_0[0x80]; Pair team; };

struct HandleEntry { Owner* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];                // 0x11e8cf0

__forceinline Owner* ResolveH(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Owner* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

namespace sr {
struct Reflexes {
  char pad_0[0x1c];
  unsigned h1c;                                    // +0x1c
  void vf26(Obj* o);
};

// FUNCTION: 00880ac0
void Reflexes::vf26(Obj* o) {
  Owner* own = ResolveH(&g_HandleTable[h1c & 0xffff], h1c);
  if (o != 0 && !(own->team == g_NoTeam)) {
    const Mat& m = o->ref.Get()->Xf();
    int local;
    OrderFormsrEvent* ev = new OrderFormsrEvent(&own->team, *o->Resolve(&local), 3, 0, m, 0, 0, Order_Callback);
    ev->SetId(o->GetId(o, o, 0, 0, 0, 0, 1, 0));
    ev->color = o->color;
    ev->Post();
  }
}
}

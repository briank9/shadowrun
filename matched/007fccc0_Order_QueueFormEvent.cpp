// STATUS: 69.5% hoisted SetTarget vtable slot pointer &(*(Fn**)ev)[6] gives mov ebx,[edi];add ebx,0x18 (387/387B exact); remaining: extra hoisted mov ebp,[esi] before team->extra
struct Pair {
  int a, b;
  bool operator==(const Pair& o) const { return a == o.a && b == o.b; }
  bool operator!=(const Pair& o) const { return a != o.a || b != o.b; }
};
extern Pair g_NoTeam;                              // 0x1277b08
void __cdecl Order_Callback();                     // 0x7fc340

struct Xform { int m[12]; };
struct Info { char pad_0[0x90]; Xform mat; };
struct Ref { Info* Get(); int d; };                // 0x4ce200

inline const Xform& MatOf(Ref& r) { return r.Get()->mat; }

struct OrderFormsrEvent {
  virtual void v0(); virtual void v1();
  virtual void Post();
  virtual void v3(); virtual void v4(); virtual void v5();
  virtual void SetTarget(int t);
  OrderFormsrEvent(const Pair& team, const int& kind, int n, int a, const Xform& m, const bool& b, int c, void (__cdecl* cb)());  // 0x7f9f50
  static void* operator new(unsigned size);        // 0x71e280
  static void operator delete(void* p);
  int d[0xfc / 4];
};

struct Team {
  Pair p;
  int pad_8[2];
  bool extra;                                      // +0x10
};
struct Arg {
  bool b;
  bool IsSet() const { return b; }
  int Find();                                      // 0x7ac840
};
struct HA { void* Get(); int d; };                 // 0x6a4fd0
struct HB { void* Get(); int d; };                 // 0x6a5050
struct BFlag { bool v; BFlag(bool b) : v(b) {} };
struct Sel {
  void* F(void* a);                                // 0x4dbf00
  int d;
};

struct Self {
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
  virtual int Make(void* a, void* b, void* c, void* d, BFlag f, void* p);   // +0x98
  char pad_4[0x24];
  unsigned bits0 : 8;                              // +0x28
  unsigned bit8 : 1;
  unsigned rest : 23;
  char pad_2c[0x60 - 0x2c];
  Ref ref;                                         // +0x60
  char pad_64[0x90 - 0x64];
  int x90[0x34 / 4];                               // +0x90
  HA c4;                                           // +0xc4
  HB c8;                                           // +0xc8
  HA cc;                                           // +0xcc
  HB d0;                                           // +0xd0
  char pad_d4[0x16c - 0xd4];
  Sel s16c;                                        // +0x16c
  Sel s170;                                        // +0x170
  int kind;                                        // +0x174
  __forceinline int MakeW(void* a, void* b, void* c, void* d, BFlag f, void* p) { return Make(a, b, c, d, f, p); }
  __forceinline int Pick(Team* team) {
    return team->extra ? Make(s16c.F(s170.F(c4.Get())), c8.Get(), cc.Get(), d0.Get(), BFlag(bit8), x90)
                       : Make(s16c.F(s170.F(0)), 0, 0, 0, BFlag(bit8), 0);
  }
  void Order_QueueFormEvent(Team* team, Arg* arg);
};

// FUNCTION: 007fccc0
void Self::Order_QueueFormEvent(Team* team, Arg* arg)
{
  if (team->p != g_NoTeam && !arg->IsSet() && !arg->Find()) {
    ref.Get();
    OrderFormsrEvent* ev = new OrderFormsrEvent(team->p, kind, 3, 0, MatOf(ref), arg->b, 0, Order_Callback);
    typedef void (__thiscall* Fn)(OrderFormsrEvent*, int);
    Fn* slot = &(*(Fn**)ev)[6];
    (*slot)(ev, Pick(team));
    ev->Post();
  }
}

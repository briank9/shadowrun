// STATUS: MATCH
// DOES: [Effects] Starts one of the further effects that belong to an effect, unless it is already running.
// NAME: sr::srEvent::StartSubEffect
// Builds an OrderFormsrEvent for the team and sends it. SetTarget takes 9 args (ret 0x24), Make takes none;
// the two arms share their tail through cl's cross-jumping.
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

union FlagArg { bool b; int i; };                  // bool built in a 4-byte slot, passed as a dword
struct OrderFormsrEvent {
  virtual void v0(); virtual void v1();
  virtual void Post();
  virtual void v3(); virtual void v4(); virtual void v5();
  virtual void SetTarget(int r, void* a, void* b, void* c, void* d, void* e, void* f, int flag, void* h);   // ret 0x24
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
struct Sel {
  void* Get();                                     // 0x4dbf00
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
  virtual int Make();   // +0x98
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
  void Order_QueueFormEvent(Team* team, Arg* arg);
};

// FUNCTION: 007fccc0
void Self::Order_QueueFormEvent(Team* team, Arg* arg)
{
  if (team->p != g_NoTeam && !arg->IsSet() && !arg->Find()) {
    ref.Get();
    OrderFormsrEvent* ev = new OrderFormsrEvent(team->p, kind, 3, 0, MatOf(ref), arg->b, 0, Order_Callback);
    if (team->extra) {
      FlagArg u; u.b = bit8;
      ev->SetTarget(Make(), s16c.Get(), s170.Get(), c4.Get(), c8.Get(), cc.Get(), d0.Get(), u.i, x90);
    } else {
      FlagArg u; u.b = bit8;
      ev->SetTarget(Make(), s16c.Get(), s170.Get(), 0, 0, 0, 0, u.i, 0);
    }
    ev->Post();
  }
}

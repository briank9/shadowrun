// STATUS: MATCH
// DOES: [Player] A character jumps from the ground: starts the jump and its effect and ends gliding.
// NAME: sr::Biped::StartJump
struct Pair {
  int a, b;
  bool operator==(const Pair& o) const { return a == o.a && b == o.b; }
};
extern Pair g_NoTeam;                              // 0x1277b08
struct Kind { int v; Kind(); Kind(const Kind& o); };
void __cdecl Order_Callback();                     // 0x7fc340

struct Vec3 { float x, y, z; Vec3(float a, float b, float c) : x(a), y(b), z(c) {} };
inline const Vec3& UpVec() { static Vec3 v(0.0f, 1.0f, 0.0f); return v; }

struct Mat { int m[12]; };
struct Target { char pad_0[0x90]; Mat f90; const Mat& Xf() const { return f90; } };
struct Ref { Target* Get(); };                     // 0x4ce200

struct OrderFormsrEvent {
  virtual void v0(); virtual void v1();
  virtual void Post();
  virtual void v3(); virtual void v4(); virtual void v5();
  virtual void SetId(int id);
  virtual void v7(); virtual void v8();
  virtual void SetDir(const Vec3& d);
  char pad_4[0x80];
  int color;                                       // +0x84
  char pad_88[0x78];
  OrderFormsrEvent(const Pair& team, const Kind& kind, int n, int a, const Mat& m, int b, int c, void (__cdecl* cb)());  // 0x7f9f50
  static void* operator new(unsigned size);        // 0x71e280
  static void operator delete(void* p);
};

struct Unit { char pad_0[0x5f8]; Pair team; };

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
  char pad_84[0xcd8 - 0x84];
  bool active;                                     // +0xcd8
  float timer;                                     // +0xcdc
  char pad_ce0[0xcec - 0xce0];
  int sel;                                         // +0xcec
  char pad_cf0[0xd50 - 0xcf0];
  Kind kind;                                       // +0xd50
  bool IsIdle_00959570();                                   // 0x959570
  void Toggle(Unit* u, int b);                     // 0x7d9270
  void CreateOrderForm(Unit* u);
};

// FUNCTION: 007aae90
void Obj::CreateOrderForm(Unit* u) {
  sel = -1;
  if (!IsIdle_00959570()) {
    if (!(u->team == g_NoTeam)) {
      OrderFormsrEvent* ev = new OrderFormsrEvent(u->team, kind, 3, 0, ref.Get()->Xf(), 0, 0, Order_Callback);
      ev->SetId(GetId(this, this, 0, 0, 0, 0, 1, 0));
      ev->color = color;
      ev->SetDir(UpVec());
      ev->Post();
    }
    timer = 0.3f;
    active = true;
    Toggle(u, 0);
  }
}

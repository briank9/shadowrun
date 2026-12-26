// STATUS: MATCH (double n = g_clock->now; then ref-form store { double& q = t9c0; q = n; } keeps cmp fdb0 after the movsd store)
// DOES: [Player] The jump button: a character on the ground jumps, one in the air opens or closes the glider.
// NAME: sr::Biped::Jump
struct Pair {
  int a, b;
  bool operator!=(const Pair& o) const;           // 0x4afad0
};
extern Pair g_NoTeam;                              // 0x1277b08
struct Kind { int v; Kind(); Kind(const Kind& o); };
void __cdecl Order_Callback();                     // 0x7fc340

struct Vec3 {
  float x, y, z;
  Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
const Vec3& DefaultVec();                          // 0x53d440
const Vec3& StaticVec();                           // 0x5102b0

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

struct Handler {
  virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03(); virtual void s04();
  virtual void s05(); virtual void s06(); virtual void s07(); virtual void s08(); virtual void s09();
  virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
  virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
  virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
  virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
  virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
  virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
  virtual void s40(); virtual void s41();
  virtual void Do(int x);                          // 0xa8
};

struct Q { void Adjust(); };                       // 0x88d170
struct Slot { Q* Lookup(); };                      // 0x71eb40

struct Clock { char pad_0[0x30]; double now; };
extern Clock* g_clock;                             // 0x126deec

struct ObjBase {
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
  virtual int GetId(ObjBase* a, ObjBase* b, int c, int d, int e, int f, int g, int h);   // 0x98
  char pad_4[0x5c];
  Ref ref;                                         // +0x60
  char pad_61[0x80 - 0x61];
  int color;                                       // +0x80
  char pad_84[0x8d4 - 0x84];
  float f8d4;                                      // +0x8d4
  char pad_8d8[0x8e8 - 0x8d8];
  bool f8e8;                                       // +0x8e8
  char pad_8e9[0x9ac - 0x8e9];
  unsigned flags9ac;                               // +0x9ac
  char pad_9b0[0x9c0 - 0x9b0];
};
struct Obj : ObjBase {
  double t9c0;                                    // +0x9c0
  char pad_9c8[0xb88 - 0x9c8];
  unsigned flagsb88;                               // +0xb88
  char pad_b8c[0xcd0 - 0xb8c];
  float fcd0;                                      // +0xcd0
  char pad_cd4[4];
  bool active;                                     // +0xcd8
  float timer;                                     // +0xcdc
  Vec3 vce0;                                       // +0xce0
  int sel;                                         // +0xcec
  char pad_cf0[0xd50 - 0xcf0];
  Kind kind;                                       // +0xd50
  char pad_d54[0xdb0 - 0xd54];
  bool fdb0;                                       // +0xdb0
  char pad_db1[0xdcc - 0xdb1];
  unsigned flagsdcc;                               // +0xdcc

  bool IsBelow(Unit* u);                           // 0x8dc7e0
  bool IsIdle_00959570();                                   // 0x959570
  bool IsStateNotThree(int s);                     // 0x7d8ca0
  bool GetByte2C();                                // 0x7d91f0
  bool SubReady();                                 // 0x9403a0
  void UpdateAlertState(bool on);                  // 0x7d90e0
  void Toggle(Unit* u, int b);                     // 0x7d9270
  bool HasRange(int id);                           // 0x7d83e0
  Handler* GetRange(int id);                       // 0x7d5e30
  Slot* CurrentSlot();                             // 0x93f060
  void ProcessAlertState(Unit* u);
  __forceinline void Tail() {
    Slot* s = CurrentSlot();
    if (s) {
      Q* q = s->Lookup();
      if (q) q->Adjust();
    }
  }
};

// FUNCTION: 007ad000
void Obj::ProcessAlertState(Unit* u) {
  if (fcd0 > 0.0f) return;
  if (IsBelow(u)) return;
  if (((unsigned char)~(flagsb88 >> 2) & 1) == 0) return;
  flags9ac |= 4;
  double n = g_clock->now; { double& q = t9c0; q = n; }
  sel = -1;
  if (fdb0) flagsdcc |= 2;
  if (f8e8) {
    timer = 0.3f;
    f8d4 = 0.5f;
    active = true;
    if (HasRange(0x11)) GetRange(0x11)->Do(0);
    Tail();
  } else {
    if (IsIdle_00959570()) {
      if (IsStateNotThree(0xb) && !GetByte2C() && !SubReady())
        UpdateAlertState(1);
      else if (GetByte2C())
        UpdateAlertState(0);
    } else {
    if (u->team != g_NoTeam) {
      OrderFormsrEvent* ev = new OrderFormsrEvent(u->team, kind, 3, 0, ref.Get()->Xf(), 0, 0, Order_Callback);
      ev->SetId(GetId(this, this, 0, 0, 0, 0, 1, 0));
      ev->color = color;
      ev->SetDir(DefaultVec());
      ev->Post();
    }
    timer = 0.3f;
    vce0 = StaticVec();
    f8d4 = 0.5f;
    active = true;
    Toggle(u, 0);
    Tail();
    }
  }
}

// STATUS: MATCH
// DOES: [Weapons] Updates a weapon that is carried: fires the pending shots, carries out reloading and sets the carry mode.
// NAME: sr::Weapon::Update
struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Obj {
  virtual void v00();
  virtual void v01();
  virtual void v02();
  virtual void v03();
  virtual void v04();
  virtual void v05();
  virtual void v06();
  virtual void v07();
  virtual void v08();
  virtual void v09();
  virtual void v0a();
  virtual void v0b();
  virtual void v0c();
  virtual void v0d();
  virtual void v0e();
  virtual void v0f();
  virtual void v10();
  virtual void v11();
  virtual void v12();
  virtual void v13();
  virtual void v14();
  virtual void v15();
  virtual void v16();
  virtual void v17();
  virtual void v18();
  virtual void v19();
  virtual void v1a();
  virtual void v1b();
  virtual void v1c();
  virtual void v1d();
  virtual void v1e();
  virtual void v1f();
  virtual void v20();
  virtual void v21();
  virtual void v22();
  virtual void v23();
  virtual void v24();
  virtual void v25();
  virtual int GetId();
  char pad_4[0x830 - 4];
  char b830, b831;
  __forceinline bool Flagged() const { return b830 || b831; }
  bool IsReady_009402d0();           // 0x9402d0
  bool TryFire(int x);      // 0x9401d0
};

struct Ctx { char pad[0x3a8]; float f3a8; };
struct Msg { char pad_0[8]; Ctx* ctx; int pad_c; float dt; };

struct Loc {
  int d[0x38 / 4];
  Loc();                    // 0x889770
};

struct WeaponBase {
  virtual void v00();
  virtual void v01();
  virtual void v02();
  virtual void v03();
  virtual void v04();
  virtual void v05();
  virtual void v06();
  virtual void v07();
  virtual void v08();
  virtual void v09();
  virtual void v0a();
  virtual void v0b();
  virtual void v0c();
  virtual void v0d();
  virtual void v0e();
  virtual void v0f();
  virtual void v10();
  virtual void v11();
  virtual void v12();
  virtual void v13();
  virtual void v14();
  virtual void v15();
  virtual void v16();
  virtual void v17();
  virtual void v18();
  virtual void v19();
  virtual void v1a();
  virtual void v1b();
  virtual void v1c();
  virtual void v1d();
  virtual void v1e();
  virtual void v1f();
  virtual void v20();
  virtual void v21();
  virtual void v22();
  virtual void v23();
  virtual void v24();
  virtual void v25();
  virtual void v26();
  virtual void v27();
  virtual void v28();
  virtual void v29();
  virtual void v2a();
  virtual void v2b();
  virtual void v2c();
  virtual void v2d();
  virtual void v2e();
  virtual void v2f();
  virtual void v30();
  virtual void v31();
  virtual void v32();
  virtual void v33();
  virtual void v34();
  virtual void v35();
  virtual void v36();
  virtual void SetMode(int a, int b);
  int vf2D_base(Msg* m, int a, int b);   // 0x8e6d80
};

namespace sr {
struct Weapon : WeaponBase {
  char pad_4[0x28 - 4];
  unsigned flags;           // +0x28
  char pad_2c[0x78 - 0x2c];
  int state;                // +0x78
  char pad_7c[0x358 - 0x7c];
  float f358;
  float f35c;
  char pad_360[0x408 - 0x360];
  int i408;
  char pad_40c[0x423 - 0x40c];
  char b423;
  char b424;
  char pad_425[0x42c - 0x425];
  char b42c;
  char pad_42d[0x438 - 0x42d];
  float f438;
  char pad_43c[0x44c - 0x43c];
  unsigned handle;
  char pad_450[0x4a8 - 0x450];
  int i4a8;
  char pad_4ac[0x524 - 0x4ac];
  float f524;
  float f528;
  bool InTimedState() const { return state == 7 || state == 8; }
  __forceinline void SetTimer(float t) { if (InTimedState()) f358 = t + 0.1f; }
  bool IsFlag3() const { return (flags >> 3) & 1; }
  void Reset() { b423 = 0; b424 = 0; i4a8 = 0; f35c = 0.0f; f524 = 0.0f; f528 = 0.0f; }
  void SetState(int s, int f);    // 0x894fc0
  void Stop(int x);               // 0x88ce00
  void Update();                  // 0x895b70
  bool CheckLoc(Loc* l);          // 0x896190
  void UseLoc1(Loc* l);           // 0x897a00
  void UseLoc2(Loc* l);           // 0x897400
  int vf2D(Msg* m, int a, int b);
};

// FUNCTION: 00897c90
int Weapon::vf2D(Msg* m, int a, int b)
{
  Obj* o = Resolve(&g_HandleTable[handle & 0xffff], handle);
  if (!o) {
    if (IsFlag3())
      i408 = 3;
    else
      SetState(2, 1);
    int r = vf2D_base(m, a, b);
    if (b423 || b424) {
      Stop(1);
      SetMode(2, 0);
      Reset();
    }
    Update();
    return r;
  }
  a = vf2D_base(m, o->GetId(), b);
  b423 = 1;
  b42c = 1;
  Ctx* ctx = m->ctx;
  if (state == 5) {
    if (i4a8 != 0) {
      Loc l;
      if (CheckLoc(&l)) {
        UseLoc1(&l);
        UseLoc2(&l);
        i4a8 = 0;
      } else {
        SetMode(2, 0);
        i4a8 = 0;
      }
    } else {
      SetMode(2, 0);
    }
  } else if (!b424) {
    if (f438 == 0.0f)
      b423 = 0;
  }
  if (InTimedState()) {
    f358 = f358 - m->dt;
    if (f358 <= 0.0f) {
      if (o->IsReady_009402d0() && o->Flagged()) {
        SetTimer(ctx->f3a8);
      } else if (!o->TryFire(0)) {
        SetMode(2, 0);
      }
    }
  }
  b424 = 0;
  Update();
  return a;
}
}

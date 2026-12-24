// STATUS: MATCH
// DOES: [AI] Probably: decides whether the AI becomes aware of its target.
// NAME: AI_UpdateTargetAwareness
#define V(n) virtual void v##n();
#define V10(n) V(n##0) V(n##1) V(n##2) V(n##3) V(n##4) V(n##5) V(n##6) V(n##7) V(n##8) V(n##9)

struct Table144 {
  bool Check(int id);       // 0x4e9f30
  bool IsTypeTwo(int id);   // 0x4e9f90
};
struct Buf { char pad_0[0xc]; float f0c; };
struct Target2 { void Do(); };            // 0x5c7b50
struct Hnd { int v; Target2* Get(int g); };  // 0x5bf2d0
extern int g_lookup;

struct Player {
  V(0) V(1) V(2) V(3)
  virtual bool IsX();       // 0x10
  V(5) V(6) V(7) V(8) V(9) V(10)
  virtual void Touch();     // 0x2c
  char pad_4[0x1c - 4];
  int h1c;                  // +0x1c
  char pad_20[0x144 - 0x20];
  Table144 tbl;             // +0x144
  char pad_145[0x492 - 0x145];
  bool b492;
  bool b493;
  char pad_494[0x4d0 - 0x494];
  bool b4d0;
  bool b4d1;
  bool b4d2;
  bool b4d3;
  bool b4d4;
  bool b4d5;
  bool Flag442();           // 0x5ce750
  Buf* GetBuf();            // 0x5bd860
};

struct Rec { char pad_0[0x1e0]; double last; };
struct Res { Rec* Resolve(); };   // 0x5988c0

struct Owner {
  char pad_0[0x1d8];
  int level;                // +0x1d8
  void SetParams(int a, int b, int c, float d, float e);  // 0x952c10
};
struct Checker {
  V(0) V(1) V(2)
  virtual bool Test(float f);   // 0xc
  V(4) V(5) V(6) V(7) V(8) V(9) V10(1)
  V(20) V(21)
  virtual bool Test2(float f);  // 0x58
};
struct Cnt { char pad_0[0xc]; int count; };

struct Obj {
  V10(0) V10(1) V10(2) V10(3) V10(4) V10(5) V10(6) V10(7)
  V(80) V(81) V(82) V(83) V(84)
  virtual int GetId();          // 0x154
  V(86) V(87) V(88) V(89) V10(9)
  V(100) V(101)
  virtual Res* GetRes();        // 0x198
  V(103) V(104) V(105) V(106) V(107) V(108) V(109)
  V10(11) V10(12) V10(13)
  V(140) V(141) V(142) V(143) V(144) V(145) V(146)
  virtual Player* GetPlayer(int);  // 0x24c
  char pad_8[0x30 - 8];
  double time;                  // +0x30
  char pad_38[0x180 - 0x38];
  Checker* chk;                 // +0x180
  Cnt* cnt;                     // +0x184
  char pad_188[0x1d8 - 0x188];
  Owner* owner;                 // +0x1d8
  char pad_1dc[0x47c - 0x1dc];
  float f47c;
  float f480;
  void UpdatePlayerState(Player* other);
};

// FUNCTION: 00772cf0
void Obj::UpdatePlayerState(Player* other)
{
  Owner* o = owner;
  Player* p = GetPlayer(0);
  if (other && other->b4d0 && other->b492 && other != p) {
    if (other->tbl.Check(GetId()))
      other->Flag442();
  }
  if (!p) return;
  p->Touch();
  if (o->level > 2) return;
  if (chk->Test(2.0f)) return;
  if (!p->b492) return;
  if (!p->b493) {
    if (p->b4d5 && p->tbl.IsTypeTwo(GetId())) goto set;
    if (!p->b493) {
      if (p->IsX() && p->tbl.Check(GetId())) goto set;
      if (!p->b493 && p->b4d2 && p->tbl.Check(GetId())) {
      set:
        p->b493 = 1;
        return;
      }
    }
  }
  if (cnt->count <= 1) {
    if (!p->b493) {
      p->b493 = 1;
      if (p->b4d4 && p->tbl.Check(GetId()) && p->Flag442()) {
        double now = time;
        double last = GetRes()->Resolve()->last;
        if (p->GetBuf()->f0c > 144.0f && !chk->Test2(f47c) && now - last > f480) {
          double t = time;
          GetRes()->Resolve()->last = t;
          if (cnt->count == 4)
            o->SetParams(0x18, 0, 1, 1.0f, 1.0f);
          else
            o->SetParams(0x18, 3, 1, 1.0f, 1.0f);
        }
      }
    } else if (p->b4d4 && p->tbl.Check(GetId())) {
      p->Flag442();
    }
  } else {
    if (!p->b493) {
      p->b493 = 1;
      if (p->b4d4 && p->tbl.Check(GetId()) && p->Flag442() && p->b4d0) {
        Hnd h;
        h.v = p->h1c;
        h.Get(g_lookup)->Do();
      }
    }
  }
}

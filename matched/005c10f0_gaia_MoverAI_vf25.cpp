// STATUS: MATCH
// DOES: [AI] Hears about a danger zone, such as a grenade of an enemy, notes it and whether it stands in it.
// NAME: gaia::MoverAI::OnDangerZone
#define V(n) virtual void v##n();
#define V10(n) V(n##0) V(n##1) V(n##2) V(n##3) V(n##4) V(n##5) V(n##6) V(n##7) V(n##8) V(n##9)

struct Pos { char pad_0[0x24]; float p[3]; };

struct HandleRef { bool IsValid(); };                       // 0x5bfb10
struct FlagTable { bool CheckEntryFlag(int key); };         // 0x4e9f30

struct StimMgr {
  void Emit(float r, float* at, float s, int n, int z);    // 0x5f73c0
  bool FindContaining(float* at, int kind, int* out);     // 0x5f6900
};

struct Msg {
  char pad_0[0x10];
  float f10;              // +0x10
  float p14[3];           // +0x14
  float f20;              // +0x20
  int type;               // +0x24
  bool b28;               // +0x28
  char pad_29[3];
  FlagTable tbl;          // +0x2c
};

namespace gaia {
struct MoverAI {
  V10(0) V10(1) V10(2) V10(3) V10(4) V10(5)
  V(60) V(61) V(62) V(63) V(64) V(65) V(66) V(67) V(68) V(69) V(70) V(71) V(72) V(73) V(74) V(75) V(76) V(77) V(78) V(79)
  V(80) V(81) V(82) V(83) V(84)
  virtual int GetKey();                // +0x154
  V10(9) V10(10)
  V(110) V(111) V(112) V(113) V(114) V(115) V(116) V(117) V(118)
  virtual Pos* GetPos();               // +0x1cc
  char pad_4[0x154];
  bool field_158;                      // +0x158
  char pad_159[0x180 - 0x159];
  StimMgr* mgr;                        // +0x180
  char pad_184[0x1d8 - 0x184];
  HandleRef* href;                     // +0x1d8
  void vf25(Msg* m);
};

// FUNCTION: 005c10f0
void MoverAI::vf25(Msg* m) {
  if (href->IsValid()) {
    int n = 0;
    switch (m->type) {
    case 1: n = 2; break;
    case 2: n = 3; break;
    case 3: n = 6; break;
    case 4: n = 100; break;
    }
    if (m->tbl.CheckEntryFlag(GetKey()) || m->b28) {
      mgr->Emit(m->f10, m->p14, m->f20, n, m->b28);
      int out;
      Pos* p = GetPos();
      if (mgr->FindContaining(p->p, 3, &out))
        field_158 = true;
    }
  }
}
}

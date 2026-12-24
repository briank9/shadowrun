// STATUS: MATCH
// DOES: [Game modes] Works out whether a round in single player is over: only when nobody of the first team is left.
// NAME: sr::srGameTypeSP::GetRoundResult
#define VG(p) virtual void p##0(); virtual void p##1(); virtual void p##2(); virtual void p##3(); \
  virtual void p##4(); virtual void p##5(); virtual void p##6(); virtual void p##7();

struct srGameTypeSP {
  VG(g0_) VG(g1_) VG(g2_) VG(g3_) VG(g4_) VG(g5_) VG(g6_) VG(g7_) VG(g8_) VG(g9_)
  VG(g10_) VG(g11_) VG(g12_)
  virtual void s104();
  virtual void s105();
  virtual bool s106();
  int CallA(int a);
  int CallB(int a);
  char pad_4[0x2c8];
  unsigned field_2cc;                                  // +0x2cc
  unsigned vf6C();
};

// FUNCTION: 008b8640
unsigned srGameTypeSP::vf6C() {
  unsigned r = field_2cc;
  if (s106()) {
    int n = CallA(0);
    if (CallB(n) == 0) s104();
  }
  return r;
}

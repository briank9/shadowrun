// STATUS: MATCH
// NAME: gaia::MoverAI::SetTeam
// DOES: [AI] Fills the shared AI message at 0x127926c with the number 0x11 and the new team and lets the object handle it through virtual function 14; virtual function 63 of gaia::MoverAI and 2 more classes.
struct Rec { int f0; int f4; int f8; int fc; int f10; };
extern Rec* g_rec_005c11c0;
struct MoverAI {
  virtual void s0();  virtual void s1();  virtual void s2();  virtual void s3();
  virtual void s4();  virtual void s5();  virtual void s6();  virtual void s7();
  virtual void s8();  virtual void s9();  virtual void sA();  virtual void sB();
  virtual void sC();  virtual void sD();  virtual void vf14(Rec* r);
  void vf3F(int* p);
};

// FUNCTION: 005c11c0
void MoverAI::vf3F(int* p) {
  int v = *p;
  Rec* r = g_rec_005c11c0;
  r->f4 = 0x11;
  r->f8 = 0;
  r->fc = 0;
  r->f10 = v;
  vf14(r);
}

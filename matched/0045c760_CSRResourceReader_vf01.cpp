// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Files] Lets go of a reader for menu files and destroys it when nobody uses it any more.
// NAME: CSRResourceReader::Release
struct RefObjA {
  virtual void s0();
  virtual void s1();
  virtual void s2();
  virtual void s3();
  virtual void s4();
  virtual void s5();
  virtual void s6();
  virtual void s7();
  virtual void s8();
  virtual void s9();
  virtual void s10();
  virtual void s11(int x);
  int p4;
  int refc;
};

// FUNCTION: 0045c760
int __stdcall CSRResourceReader_vf01(RefObjA* p) {
  p->refc = p->refc - 1;
  int r = p->refc;
  if (r == 0) {
    p->s11(1);
  }
  return r;
}

// STATUS: MATCH
// NAME: CSRResourceManager::Release
// DOES: [Menus] Counts down the users of the resource loader and destroys it after the last one.
// FLAGS: /O2 /Gy
struct RefObjB {
  virtual void s0();
  virtual void s1();
  virtual void s2();
  virtual void s3();
  virtual void s4();
  virtual void s5();
  virtual void s6();
  virtual void s7(int x);
  int refc;
};

// FUNCTION: 0045cb70
int __stdcall CSRResourceManager_vf01(RefObjB* p) {
  p->refc = p->refc - 1;
  int r = p->refc;
  if (r == 0) {
    p->s7(1);
  }
  return r;
}

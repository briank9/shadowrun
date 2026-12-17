// STATUS: 0048fde0 attempt 1
struct VA48 {
  virtual void s0();
  virtual void s1();
  virtual int s2();
  int pad[3];
  int f10;
};
struct VT48 {
  virtual void t0();
  virtual void t1();
  virtual void t2();
  virtual void t3();
  virtual void t4();
  virtual void t5();
  virtual void t6();
  virtual void __stdcall t7(int a, int b);
};
// FUNCTION: 0048fde0
void FUN_0048fde0(VT48* t, VA48* o) {
  int esi = o->f10;
  int r = o->s2();
  t->t7(esi, r);
}

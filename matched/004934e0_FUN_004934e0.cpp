// STATUS: MATCH (automatch: twin of 004769a0)
// FUN_004934e0: calls virtual slot 1C of p with (x, 1), the callee cleans up its stack args.
struct VObj {
  virtual void vf0();
  virtual void vf1();
  virtual void vf2();
  virtual void vf3();
  virtual void vf4();
  virtual void vf5();
  virtual void vf6(int a, int b);
  virtual void vf7(int a, int b);
};

// FUNCTION: 004934e0
void FUN_004934e0(VObj* p, int a) {
  p->vf7(a, 1);
}

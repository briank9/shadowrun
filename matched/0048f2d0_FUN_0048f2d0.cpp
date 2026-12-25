// STATUS: MATCH (automatch: twin of 0048fa40)
// DOES: [Data] Writes 8 bytes to a stream (virtual function 7 of the stream); the second argument is their address.
// FUN_0048f2d0: calls virtual slot 7 (offset 0x1c) of p with (a, 8).
struct VObj {
  virtual void vf0();
  virtual void vf1();
  virtual void vf2();
  virtual void vf3();
  virtual void vf4();
  virtual void vf5();
  virtual void vf6();
  virtual void vf7(int a, int b);
};

// FUNCTION: 0048f2d0
void FUN_0048f2d0(VObj* p, int a) {
  p->vf7(a, 8);
}

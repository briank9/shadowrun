// STATUS: MATCH (automatch: twin of 00471360)
// DOES: [Data] Writes 4 bytes to a stream (virtual function 7 of the stream); the second argument is their address.
// FUN_005a2150: calls virtual slot 1C of p with (7, 4), the callee cleans up its stack args.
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

// FUNCTION: 005a2150
void FUN_005a2150(VObj* p, int a) {
  p->vf7(a, 4);
}

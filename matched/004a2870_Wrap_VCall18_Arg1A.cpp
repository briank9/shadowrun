// STATUS: MATCH
// DOES: [Data] Reads 1 bytes from a stream (virtual function 6 of the stream); the second argument is their address.
// Obj_CallVirt18Flag1: calls virtual slot 18 of p with (x, 1), the callee cleans up its stack args.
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

// FUNCTION: 004a2870
void Obj_CallVirt18Flag1(VObj* p, int a) {
  p->vf6(a, 1);
}

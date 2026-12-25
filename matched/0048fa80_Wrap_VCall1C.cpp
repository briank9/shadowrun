// STATUS: MATCH
// DOES: [Data] Writes 8 bytes to a stream (virtual function 7 of the stream); the second argument is their address.
// Obj_CallVirt1CArg8: calls virtual slot 7 (offset 0x1c) of p with (a, 8).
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

// FUNCTION: 0048fa80
void Obj_CallVirt1CArg8(VObj* p, int a) {
  p->vf7(a, 8);
}

// STATUS: MATCH (automatch: twin of 0046d800)
// DOES: [Data] Reads 4 bytes from a stream (virtual function 6 of the stream); the second argument is their address.
// Havok_FUN_0061a8e0: calls virtual slot 6 (offset 0x18) on p with (a, 4).
struct VObj {
  virtual void vf0();
  virtual void vf1();
  virtual void vf2();
  virtual void vf3();
  virtual void vf4();
  virtual void vf5();
  virtual void vf6(int a, int b);
};

// FUNCTION: 0061a8e0
void Havok_FUN_0061a8e0(VObj* p, int a) {
  p->vf6(a, 4);
}

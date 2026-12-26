// STATUS: MATCH
// DOES: [Physics] Sets position and rotation of a body and updates its place in the world.
// NAME: hkRigidBody_setPositionAndRotation
struct Inner {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
  virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
  virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
  virtual void s12();
  virtual void Slot13(int a, int b);                // vtable +0x34
};

void __cdecl Sim_DispatchGuardedStep(struct Holder* h);   // 0xab3460

struct Holder {
  char pad_0[0xa0];
  Inner inner;
  void Run(int a, int b);
};

// FUNCTION: 00ab3590
void Holder::Run(int a, int b) {
  inner.Slot13(a, b);
  Sim_DispatchGuardedStep(this);
}

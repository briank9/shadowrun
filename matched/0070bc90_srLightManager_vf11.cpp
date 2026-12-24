// STATUS: MATCH
// DOES: [Lights] Passes a call on to another function of the light manager with a second value of zero.
// NAME: sr::srLightManager::ForwardWithZero
// srLightManager::vf11: calls virtual slot 18 (0x48) with (a, 0)
struct srLightManager {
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
  virtual void s11();
  virtual void s12();
  virtual void s13();
  virtual void s14();
  virtual void s15();
  virtual void s16();
  virtual void vf11(int a);
  virtual void target(int a, int b);
};

// FUNCTION: 0070bc90
void srLightManager::vf11(int a) {
  target(a, 0);
}

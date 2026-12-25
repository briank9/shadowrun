// STATUS: MATCH
// DOES: [Audio] Takes a sound out of the first list of the mixer and calls its virtual function 7.
struct Obj {
  virtual void s0();
  virtual void s1();
  virtual void s2();
  virtual void s3();
  virtual void s4();
  virtual void s5();
  virtual void s6();
  virtual void s7();
};
struct MixerSub {
  void Method(Obj* p);
};
struct Mixer {
  char pad_0[4];
  MixerSub sub;
  void vf02(Obj* p);
};
// FUNCTION: 005363e0
void Mixer::vf02(Obj* p) {
  sub.Method(p);
  p->s7();
}

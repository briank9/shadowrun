// STATUS: MATCH
// DOES: [Physics] Calls virtual function 09 of the object at +0x04 of the first argument with the third argument, the fourth argument and the fifth argument.
// NAME: Havok_CallVirtual_09_00a96660
struct Inner9 {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
  virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
  virtual void s8();
  virtual void V9(float a, float b, int c);            // slot 9 (+0x24)
};
struct Outer96 {
  int pad_0;
  Inner9* m;                                           // +0x04
};

// FUNCTION: 00a96660
void __cdecl Outer96_Forward(Outer96* o, int unused, float f2, float f1, int i) {
  o->m->V9(f2, f1, i);
}

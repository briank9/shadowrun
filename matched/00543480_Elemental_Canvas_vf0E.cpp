// STATUS: MATCH
struct Service {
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
  virtual void s17();
  virtual void s18();
  virtual void s19();
  virtual void s20();
  virtual void s21();
  virtual void s22();
  virtual void s23();
  virtual void s24();
  virtual void s25();
  virtual void s26();
  virtual void s27();
  virtual void s28();
  virtual void s29();
  virtual void s30();
  virtual void s31();
  virtual void s32();
  virtual void s33();
  virtual void s34();
  virtual void s35();
  virtual void s36();
  virtual void s37();
  virtual void s38();
  virtual bool slot39(int a);
};

struct Canvas {
  char pad_0[0xc];
  Service* field_0c;
  char pad_10[5];
  bool field_15;
  char pad_16[2];
  int field_18;
  void vf0E();
};

// FUNCTION: 00543480
void Canvas::vf0E() {
  field_15 = field_0c->slot39(field_18);
}

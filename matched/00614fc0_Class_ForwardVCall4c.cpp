// STATUS: 57.7% vptr slot load is scheduled before the lea of the field; original loads it after pop esi (tail jmp via eax)
struct Inner {
  virtual void d0();
  virtual void d1();
  virtual void d2();
  virtual void d3();
  virtual void d4();
  virtual void d5();
  virtual void d6();
  virtual void d7();
  virtual void d8();
  virtual void d9();
  virtual void d10();
  virtual void d11();
  virtual void d12();
  virtual void d13();
  virtual void d14();
  virtual void d15();
  virtual void d16();
  virtual void d17();
  virtual void d18();
  virtual void vf4c();
};

struct Wrap {
  char pad_0[0xa0];
  Inner field_a0;
  void Helper();
  void ForwardVCall4c();
};

// FUNCTION: 00614fc0
void Wrap::ForwardVCall4c() {
  Helper();
  field_a0.vf4c();
}

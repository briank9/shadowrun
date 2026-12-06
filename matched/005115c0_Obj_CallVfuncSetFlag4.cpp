// STATUS: 46.2% Obj vtable call then flag or; original keeps a 4-byte push ecx (unused slot) before the call that the source does not produce
struct Obj {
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
  virtual void vf44();
  char pad_4[0x80];
  int flags_84;
};

// FUNCTION: 005115c0
void __stdcall Obj_CallVfuncSetFlag4(Obj* p) {
  p->vf44();
  p->flags_84 |= 4;
}

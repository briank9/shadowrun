// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Rendering] Locks a texture so that its pixels can be written.
// NAME: XuiRenderDevice_LockTexture
struct ForwardTarget {
  virtual void __stdcall s0();
  virtual void __stdcall s1();
  virtual void __stdcall s2();
  virtual void __stdcall s3();
  virtual void __stdcall s4();
  virtual void __stdcall s5();
  virtual void __stdcall s6();
  virtual void __stdcall s7();
  virtual void __stdcall s8();
  virtual void __stdcall s9();
  virtual void __stdcall s10();
  virtual void __stdcall s11();
  virtual void __stdcall s12();
  virtual void __stdcall s13();
  virtual void __stdcall s14();
  virtual void __stdcall s15();
  virtual void __stdcall s16();
  virtual void __stdcall s17();
  virtual void __stdcall s18();
  virtual void __stdcall s19(int a, int b, int c, int d);
};

// FUNCTION: 00bab2aa
void __stdcall Obj_ForwardVtbl4c(int unused, ForwardTarget* p, int a, int b, int c, int d) {
  p->s19(a, b, c, d);
}

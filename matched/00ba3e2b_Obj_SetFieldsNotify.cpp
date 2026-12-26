// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Rendering] Sets how textures are smoothed when drawn smaller or larger, only when it changes.
// NAME: XuiRenderContext_SetFilter
struct Inner {
  virtual void __stdcall s0(); virtual void __stdcall s1(); virtual void __stdcall s2(); virtual void __stdcall s3();
  virtual void __stdcall s4(); virtual void __stdcall s5(); virtual void __stdcall s6(); virtual void __stdcall s7();
  virtual void __stdcall s8(); virtual void __stdcall s9(); virtual void __stdcall s10(); virtual void __stdcall s11();
  virtual void __stdcall s12();
  virtual void __stdcall Notify(int a, int b, int c);
};

struct Obj {
  Inner* inner;
  char pad_1[0xa8];
  int f_ac;
  int f_b0;
  void SetFieldsNotify(int a, int b);
};

// FUNCTION: 00ba3e2b
void Obj::SetFieldsNotify(int a, int b) {
  if (f_ac != a) {
    f_ac = a;
    inner->Notify(0, 6, a);
  }
  if (f_b0 != b) {
    f_b0 = b;
    inner->Notify(0, 5, b);
  }
}

// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Rendering] Sets the texture of the menu drawing, only when it changes.
// NAME: XuiRenderContext_SetTexture
struct Inner {
  virtual void __stdcall s0();
  virtual void __stdcall s1();
  virtual void __stdcall s2();
  virtual void __stdcall s3();
  virtual void __stdcall s4();
  virtual void __stdcall s5();
  virtual void __stdcall s6();
  virtual void __stdcall s7();
  virtual int __stdcall Slot8(int a, int b);
};

struct Obj {
  Inner* inner;     // +0
  char pad_1[0xa4];
  int index;        // +0xa8
  int SetIndexIfChanged(int v);
};

// FUNCTION: 00ba2a2e
int Obj::SetIndexIfChanged(int v) {
  int r = 0;
  if (v != index) {
    r = inner->Slot8(0, v);
    index = v;
  }
  return r;
}

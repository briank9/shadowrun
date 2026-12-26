// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Rendering] Sets the matrix of a brush.
// NAME: XuiBrushSetTransform
struct Wrap_NullCheckVtbl10_I {
  virtual void s0();
  virtual void s1();
  virtual void s2();
  virtual void s3();
  virtual void Slot10(int a);
};

// FUNCTION: 00ba48ca
int __stdcall Wrap_NullCheckVtbl10(Wrap_NullCheckVtbl10_I* param_1, int param_2) {
  if (param_1 == 0) {
    return 0x80070057;
  }
  param_1->Slot10(param_2);
  return 0;
}

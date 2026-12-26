// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Rendering] Hands out format, width and height of a level of a volume texture.
// NAME: DXVolumeTexture_GetLevelDesc
struct Inner {
  virtual void __stdcall S0();
  virtual void __stdcall S1();
  virtual void __stdcall S2();
  virtual void __stdcall S3();
  virtual void __stdcall S4();
  virtual void __stdcall S5();
  virtual void __stdcall S6();
  virtual void __stdcall S7();
  virtual void __stdcall S8();
  virtual void __stdcall S9();
  virtual void __stdcall S10();
  virtual void __stdcall S11();
  virtual void __stdcall S12();
  virtual void __stdcall S13();
  virtual void __stdcall S14();
  virtual void __stdcall S15();
  virtual void __stdcall S16();
  virtual void __stdcall Call44(unsigned int a, unsigned int* out);
};

struct Outer {
  char pad_0[4];
  Inner* child;   // +4
  void Wrap_InvokeVirtual44Out(unsigned int a, unsigned int* dest);
};

// FUNCTION: 00bcd120
void Outer::Wrap_InvokeVirtual44Out(unsigned int a, unsigned int* dest) {
  unsigned int out[7];
  child->Call44(a, out);
  dest[0] = out[0];
  dest[6] = out[4];
  dest[7] = out[5];
}

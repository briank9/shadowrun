// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Calls virtual function 03 of the argument and returns its result.
// NAME: Xui_CallVirtual_03_00ba325e
// ComIf_Forward3: COM-style stdcall virtual slot 3 call on p, returns its result.
struct ComIf {
  virtual void vf0();
  virtual void vf1();
  virtual void vf2();
  virtual int __stdcall vf3();
};

// FUNCTION: 00ba325e
int __stdcall ComIf_Forward3(ComIf* p) {
  return p->vf3();
}

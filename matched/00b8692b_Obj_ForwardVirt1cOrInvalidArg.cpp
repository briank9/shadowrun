// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Files] Moves the read position of a file object; an error without an object.
// NAME: XuiStream_Seek
struct Iface {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
  virtual void s4(); virtual void s5(); virtual void s6();
  virtual int __stdcall M(int a, int b);
};
// FUNCTION: 00b8692b
int __stdcall Obj_ForwardVirt1cOrInvalidArg(Iface* p, int a, int b) {
  if (p == 0) return 0x80070057;
  int r = p->M(a, b);
  return r;
}

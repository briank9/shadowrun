// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Files] Reads bytes from a file object; without a target it only returns the size.
// NAME: XuiStream_Read
struct IFace {
  virtual void s0();
  virtual void s1();
  virtual void s2();
  virtual void s3();
  virtual void s4();
  virtual int __stdcall Get();
  virtual int __stdcall Forward(int a, int b, int* c);
};

// FUNCTION: 00b868df
int __stdcall Query_VtableGetOrForward(IFace* p, int p2, int p3, int* p4) {
  if (p == 0 || p4 == 0) {
    return 0x80070057;
  }
  if (p2 == 0) {
    int r = p->Get();
    *p4 = r;
    return 0;
  }
  return p->Forward(p2, p3, p4);
}

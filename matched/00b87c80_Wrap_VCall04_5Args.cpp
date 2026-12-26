// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Calls virtual function 01 of the first argument with the second argument, the third argument, the fourth argument and the fifth argument.
struct VCallObj {
  virtual void __stdcall s0();
  virtual void __stdcall s1(int a, int b, int c, int d);
  virtual void __stdcall s2(int a, int b, int c, int d);
  virtual void __stdcall s3(int a, int b, int c, int d);
  virtual void __stdcall s4(int a, int b, int c, int d);
};

// FUNCTION: 00b87c80
void __stdcall Wrap_VCall04_5Args(VCallObj* p, int a, int b, int c, int d) {
  p->s1(a, b, c, d);
}

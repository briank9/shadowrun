// STATUS: MATCH
// FLAGS: /O1 /Gy
struct VCallObj8 {
  virtual void __stdcall s0();
  virtual void __stdcall s1(int a, int b, int c, int d);
  virtual void __stdcall s2(int a, int b, int c, int d);
};

// FUNCTION: 00b87c9c
void __stdcall Thunk_CallVtable8(VCallObj8* p, int a, int b, int c, int d) {
  p->s2(a, b, c, d);
}

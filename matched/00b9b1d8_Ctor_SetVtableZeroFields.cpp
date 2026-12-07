// STATUS: MATCH
extern char vt_00ff2908[];
struct CtorObj {
  void* vptr;
  int a;
  int b;
  int c[6];
  CtorObj* SetVtableZeroFields();
};

// FUNCTION: 00b9b1d8
CtorObj* CtorObj::SetVtableZeroFields() {
  a = 0;
  b = 2;
  vptr = vt_00ff2908;
  c[0] = 0; c[1] = 0; c[2] = 0; c[3] = 0; c[4] = 0; c[5] = 0;
  return this;
}

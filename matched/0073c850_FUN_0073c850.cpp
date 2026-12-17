// STATUS: 28.6% vptr/data store order: original keeps the 4 in ecx and puts m10=0 after the vptr; plain forms differ
extern char Vtbl_00f47c98[];
struct C73 {
  void* vt;
  int m4;
  int m8;
  int mc;
  int m10;
  C73* Init(int x, const int* y);
};
// FUNCTION: 0073c850
C73* C73::Init(int x, const int* y) {
  m8 = 4;
  m4 = 0xc;
  vt = Vtbl_00f47c98;
  { int& q = m10; q = 0; }
  mc = x;
  m10 = *y;
  return this;
}

// FLAGS: /O2 /Gy /EHsc
// STATUS: 28.6% x87 fldz is loaded first in the original; vptr store order and literal vtable tried, not solved
extern char H_vt_b6ea40[];
struct H_b6ea40 {
  void* vt;
  short s6;
  int f8;
  int fc;
  unsigned f10;
  float f14;
  H_b6ea40* Init();
};
// FUNCTION: 00b6ea40
H_b6ea40* H_b6ea40::Init() {
  float z = 0.0f;
  *(void**)this = H_vt_b6ea40;
  s6 = 1;
  f8 = 0;
  fc = 0;
  f10 = 0x80000000;
  f14 = z;
  return this;
}

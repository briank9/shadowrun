// STATUS: MATCH
// DOES: [Physics] Constructor of a hkCachingShapePhantom that was loaded from a file: base part and empty lists.
// NAME: hkCachingShapePhantom_ctorFinish_00abf1e0
extern "C" char VT_00abf1e0[];
struct O_00abf1e0 {
  char pad_0[4];
  void BaseInit(int a);
  O_00abf1e0* Init(int a);
  char pad_4[0x58 - 4];
  unsigned a58, a5c, a60, a64, a68, a6c;
  char pad_70[0x130 - 0x70];
  unsigned a130, a134, a138;
};
// FUNCTION: 00abf1e0
O_00abf1e0* O_00abf1e0::Init(int a) {
  BaseInit(a);
  a58 = 0;
  a5c = 0;
  *(volatile unsigned*)&a60 = 0x80000000;
  *(volatile unsigned*)&a64 = 0;
  a68 = 0;
  a6c = 0x80000000;
  *(void**)this = VT_00abf1e0;
  *(volatile unsigned*)&a130 = 0;
  a134 = 0;
  a138 = 0x80000000;
  return this;
}

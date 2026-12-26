// STATUS: MATCH
// DOES: [Physics] Constructor of a hkAabbPhantom that was loaded from a file: base part and empty lists.
// NAME: hkAabbPhantom_ctorFinish_00ac1740
extern "C" char VT_00ac1740[];
struct O_00ac1740 {
  char pad_0[4];
  void BaseInit(int a);
  O_00ac1740* Init(int a);
  char pad_4[0x58 - 4];
  unsigned a58, a5c, a60, a64, a68, a6c;
  char pad_70[0x90 - 0x70];
  unsigned a90, a94, a98;
};
// FUNCTION: 00ac1740
O_00ac1740* O_00ac1740::Init(int a) {
  BaseInit(a);
  a58 = 0;
  a5c = 0;
  *(volatile unsigned*)&a60 = 0x80000000;
  *(volatile unsigned*)&a64 = 0;
  a68 = 0;
  a6c = 0x80000000;
  *(void**)this = VT_00ac1740;
  *(volatile unsigned*)&a90 = 0;
  a94 = 0;
  a98 = 0x80000000;
  return this;
}

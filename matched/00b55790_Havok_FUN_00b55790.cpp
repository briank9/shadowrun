// STATUS: 51.0% vptr/zero store order: original stores the zeros after the vtable store with xor/edx constants; plain forms differ
extern char Vtbl_00feca98[];
struct Hb5579 {
  void* vt;
  unsigned short w4;
  unsigned short w6;
  unsigned int m8;
  unsigned int mc;
  unsigned int m10;
  unsigned int m14;
  unsigned int m18;
  unsigned int m1c;
  unsigned int m20;
  unsigned int m24;
  unsigned int m28;
  Hb5579* Init();
};
// FUNCTION: 00b55790
Hb5579* Hb5579::Init() {
  w6 = 1;
  vt = Vtbl_00feca98;
  m8 = 0;
  mc = 0;
  m10 = 0x80000000;
  m14 = 0;
  m18 = 0;
  m1c = 0x80000000;
  m20 = 0;
  m24 = 0;
  m28 = 0x80000000;
  return this;
}

// STATUS: MATCH
// DOES: [Network] Fills a list entry with an empty address, and the entries before and after it.
// NAME: AddressNode_Init
extern void* vt_0xf0cc48;
extern void* vt_0xf0cc40;
struct Ctor65A210 {
  void* vp0;                 // +0x00  0xf0cc48
  unsigned char b4;             // +0x04
  char pad5[0x3f];              // +0x05
  void* vp44;                // +0x44  0xf0cc40
  unsigned char b48;            // +0x48
  char pad49[0x3f];             // +0x49
  unsigned char b88;            // +0x88
  char pad89[0x27];             // +0x89
  unsigned n_b0;                // +0xb0
  unsigned h_b4;                // +0xb4
  unsigned pad_b8;              // +0xb8
  unsigned f_bc;                // +0xbc
  unsigned f_c0;                // +0xc0
  Ctor65A210* Init(unsigned a1, unsigned a2);
};
// FUNCTION: 0065a210
Ctor65A210* Ctor65A210::Init(unsigned a1, unsigned a2) {
  unsigned char z = 0;
  b4 = z;
  vp0 = (void*)&vt_0xf0cc48;
  *(volatile unsigned char*)&b48 = z;
  vp44 = (void*)&vt_0xf0cc40;
  b88 = 1;
  n_b0 = 4;
  h_b4 = 0x80000000;
  f_bc = a2;
  f_c0 = a1;
  return this;
}

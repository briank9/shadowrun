// STATUS: MATCH
// DOES: [Network] Creates a change of the shared network data that is to be sent.
// NAME: Netlib::DyconetHiveTransaction::DyconetHiveTransaction
extern void* vt_0xf1ef60;
extern void* vt_0xf0cc48;
extern void* vt_0xf0cc40;
struct Ctor4D {
  void* vp0;                  // +0x00 0xf1ef60
  unsigned a4;
  unsigned arg8;              // +0x08
  unsigned c0c;
  unsigned c10;               // +0x10
  unsigned c14;               // +0x14 0x80000000
  void* v18;                  // +0x18 0xf0cc48
  unsigned char b1c;          // +0x1c
  char pad20[0x3c];
  void* v5c;                  // +0x5c 0xf0cc40
  unsigned char b60;          // +0x60
  char pad61[0x3f];
  unsigned char ba0;          // +0xa0
  char pad_a1[0x26];
  unsigned c8;                // +0xc8 4
  unsigned ccc;               // +0xcc 0x80000000
  Ctor4D* Init(unsigned x);
};
// FUNCTION: 004d4b50
Ctor4D* Ctor4D::Init(unsigned x) {
  arg8 = x;
  unsigned char z = 0;
  { unsigned& r = c10; r = 0; }
  c14 = 0x80000000;
  { void*& q = vp0; q = (void*)&vt_0xf1ef60; }
  b1c = z;
  { void*& q = v18; q = (void*)&vt_0xf0cc48; }
  { void*& q = v5c; q = (void*)&vt_0xf0cc40; }
  ba0 = 1;
  b60 = z;
  c8 = 4;
  ccc = 0x80000000;
  return this;
}

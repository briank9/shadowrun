// STATUS: MATCH
// DOES: [Network] Sets the 32-bit values at offsets 0, 4 and 0x50 of the object to zero, sets the 32-bit value at offset 0x54 of the object to 0x80000000 and sets the values at offsets 0xc, 0x58 and 0x5c of the object to zero.
struct Rec {
  int a;
  int b;
  char pad_8[4];
  unsigned char c;
  char pad_d[0x43];
  int d;
  unsigned e;
  int f;
  int g;
  void Init();
};
// FUNCTION: 0063ed80
void Rec::Init() {
  a = 0;
  b = 0;
  d = 0;
  e = 0x80000000;
  c = 0;
  f = 0;
  g = 0;
}

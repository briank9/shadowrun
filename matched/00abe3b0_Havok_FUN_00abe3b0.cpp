// STATUS: 38.6% ctor store order: original keeps the constant load ahead of the vptr/word stores (57 vs 53 bytes)
// FLAGS: /O2 /Gy
extern char g_vt_00abe3b0[];
struct RecB {
  int a0;
  char pad_4[2];
  short s6;
  unsigned char b8;
  float fc;
  float f10;
  int a14;
  int a18;
  RecB* Init(int p1, int p2);
};

// FUNCTION: 00abe3b0
RecB* RecB::Init(int p1, int p2) {
  float k1 = -1000000.0f; s6 = 1; b8 = 0; a0 = (int)g_vt_00abe3b0; a18 = p1; { float& q = fc; q = k1; } float k2 = 1000000.0f; b8 = 4; f10 = k2; a14 = p2;
  return this;
}

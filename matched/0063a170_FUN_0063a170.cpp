// STATUS: 83.0% zero-store placement: cl hoists xor ecx before the first byte store (original stores f0 first)
struct C63a6796 {
  unsigned char f0;
  char p1[0xb];
  unsigned char f0c;
  char p0d[3];
  int f10;
  int f14;
  unsigned char f18;
  char p19[0x58 - 0x19];
  unsigned char f58;
  char p59[0x62 - 0x59];
  unsigned char f62;
  char p63[0x74 - 0x63];
  int f74;
  int f78;
  C63a6796& Init(int a, int b);
};
// FUNCTION: 0063a170
C63a6796& C63a6796::Init(int a, int b) {
  f0 = 1; f0c = 0; f10 = 0; f18 = 0;
  { int& r = f14; r = 0xf0cc38; }
  f58 = 1; f62 = 1; f74 = b; f78 = a;
  return *this;
}

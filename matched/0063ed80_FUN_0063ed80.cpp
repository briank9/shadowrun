// STATUS: MATCH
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

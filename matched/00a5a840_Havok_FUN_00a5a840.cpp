// STATUS: MATCH
struct Ctor5a840 {
  unsigned char a;
  unsigned char b;
  char pad2[2];
  int c4;
  int c8;
  int cc;
  int c10;
  int c14;
  Ctor5a840(unsigned char v);
};
// FUNCTION: 00a5a840
Ctor5a840::Ctor5a840(unsigned char v) {
  a = v;
  b = 1;
  c8 = 0;
  c10 = 0;
  c14 = 1;
  cc = 0;
  c4 = 0;
}

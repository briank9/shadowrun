// STATUS: MATCH
// DOES: [Containers] Sets up a record of a list with three values, 24 bytes of data and a mark; the last byte starts as zero.
#pragma pack(push, 4)
struct B24_00531d10 { __int64 a, b, c; };
struct Q_00531d10 {
  int a0, a4, a8;
  B24_00531d10 d;
  unsigned char e24, e25;
  Q_00531d10* Init(int x1, int x2, int x3, const B24_00531d10* src, unsigned char x5);
};
#pragma pack(pop)
// FUNCTION: 00531d10
Q_00531d10* Q_00531d10::Init(int x1, int x2, int x3, const B24_00531d10* src, unsigned char x5) {
  a0 = x1;
  a4 = x2;
  a8 = x3;
  d = *src;
  e24 = x5;
  e25 = 0;
  return this;
}

// STATUS: MATCH (automatch: twin of 006713f0)
struct Rec36 {
  unsigned a;
  unsigned char b;
  unsigned c;
  unsigned char tail[0x20];
  Rec36& FUN_00670dc0(const Rec36& s);
};
// FUNCTION: 00670dc0
Rec36& Rec36::FUN_00670dc0(const Rec36& s) {
  a = s.a;
  b = s.b;
  c = s.c;
  for (int i = 0; i < 0x20; i++) tail[i] = s.tail[i];
  return *this;
}

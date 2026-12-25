// STATUS: MATCH
// DOES: [Core] Fills a record with three numbers, a copy of a block of 24 bytes and a mark; the second mark starts as zero.
struct Pair8 { int lo; int hi; };
struct Blob { Pair8 p[3]; };
struct Rec {
  int a;
  int b;
  int c;
  Blob blob;
  char f1;
  char f2;
  Rec& Set(int x0, int x1, int x2, const Blob* bl, char ch);
};

// FUNCTION: 007a6250
Rec& Rec::Set(int x0, int x1, int x2, const Blob* bl, char ch) {
  a = x0;
  b = x1;
  c = x2;
  blob = *bl;
  f1 = ch;
  f2 = 0;
  return *this;
}

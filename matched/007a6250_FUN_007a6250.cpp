// STATUS: MATCH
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

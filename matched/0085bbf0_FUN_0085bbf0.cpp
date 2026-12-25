// STATUS: MATCH
// DOES: [Core] Fills a record with three numbers, a copy of a block of 20 bytes and a mark; the second mark starts as zero.
struct Blob { int v[5]; };
struct Obj { int a; int b; int c; Blob blob; unsigned char flag; unsigned char f21;
  Obj* Init(int a1, int a2, int a3, const Blob* p, unsigned char fl);
};
// FUNCTION: 0085bbf0
Obj* Obj::Init(int a1, int a2, int a3, const Blob* p, unsigned char fl) {
  a = a1;
  b = a2;
  c = a3;
  blob = *p;
  flag = fl;
  f21 = 0;
  return this;
}

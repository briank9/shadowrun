// STATUS: MATCH
// DOES: [Network] Copies 15 bytes from the given record (offset 5) to the object (offset 5) and returns the object; used by sr::BipedCombatUpdate::Collect.
struct Record {
  int id;
  unsigned char a, b, c, d, e, f, g, h, i, j, k;
  Record& operator=(const Record& src);
};

// FUNCTION: 0097c9e0
Record& Record::operator=(const Record& src) {
  b = src.b;
  id = src.id;
  c = src.c;
  d = src.d;
  e = src.e;
  a = src.a;
  f = src.f;
  g = src.g;
  h = src.h;
  i = src.i;
  j = src.j;
  k = src.k;
  return *this;
}

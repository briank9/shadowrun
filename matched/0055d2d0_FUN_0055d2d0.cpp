// STATUS: MATCH
// DOES: [Core] Creates a record from a key and the given data: two values and a copy of a list of bytes.
struct Sub { int d[4]; void Set(const int* p); };
struct Obj { int x, y, z; Sub sub; Obj* Init(const int* a, const int* b); };
// FUNCTION: 0055d2d0
Obj* Obj::Init(const int* a, const int* b) {
  x = *a;
  y = b[0];
  z = b[1];
  sub.Set(b + 2);
  return this;
}

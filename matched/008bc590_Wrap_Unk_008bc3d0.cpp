// STATUS: MATCH
// DOES: [Containers] Changes the number of 16-byte entries of a list.
struct S16 {
  int a, b, c, d;
  S16() { c = 0; }
  S16(const S16& o) { a = o.a; b = o.b; c = o.c; d = o.d; }
};
struct Wrap {
  void Callee(int a, S16 s);
  void Fn(int a);
};
// FUNCTION: 008bc590
void Wrap::Fn(int a) {
  Callee(a, S16());
}

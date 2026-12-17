// STATUS: MATCH
struct Src2 { int pad_0; int v4; };
struct Dst {
  int f0;
  int f4;
  void Base(Src2* s);
  Dst* Set(Src2* s);
};
// FUNCTION: 0054c760
Dst* Dst::Set(Src2* s) {
  Base(s);
  f4 = s->v4;
  return this;
}

// FUNCTION: 0x00915e10
// STATUS: PARTIAL (11.4%)
struct Arg {
  char pad[0x38];
  int a, b, c;
  Arg() : a(0), b(0), c(0) {}
  Arg(const Arg&);
};
struct Obj {
  void Inner(int x, Arg y);
  void Outer(int x);
};
void Obj::Outer(int x) {
  Inner(x, Arg());
}

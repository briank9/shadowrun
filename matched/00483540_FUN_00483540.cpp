// FUNCTION: 0x00483540
// STATUS: PARTIAL (25.7%)
struct Arg {
  char pad[0x10];
  Arg();
  Arg(const Arg&);
};
struct Obj {
  void Inner(int a, Arg b);
  void Outer(int a);
};
void Obj::Outer(int a) {
  Inner(a, Arg());
}

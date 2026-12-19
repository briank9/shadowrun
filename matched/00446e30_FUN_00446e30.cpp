// FUNCTION: 0x00446e30
// STATUS: PARTIAL (25.7%)
struct Arg {
  char pad[0x2c];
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

// STATUS: MATCH
// DOES: [Containers] Changes the number of 68-byte entries of a list.
// By-value 0x44-byte Arg with an inline zeroing ctor, a nothrow dtor and a user copy ctor:
// the caller builds it in the arg area and saves esp for it (mov [esp+0x44],esp) without an EH frame.
struct Arg {
  char pad[0x38];
  int a, b, c;
  Arg() : a(0), b(0), c(0) {}
  Arg(const Arg&);
  ~Arg() throw();
};
struct Obj {
  void Inner(int x, Arg y);
  void Outer(int x);
};
// FUNCTION: 00915e10 ?Outer@Obj@@QAEXH@Z
void Obj::Outer(int x) {
  Inner(x, Arg());
}

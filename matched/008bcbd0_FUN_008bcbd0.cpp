// STATUS: MATCH
// DOES: [Containers] Changes the number of entries of a list of lists.
// By-value 16-byte Arg with an inline zeroing ctor, a nothrow dtor and a user copy ctor:
// the caller builds it in the arg area and saves esp for it (mov [esp+0x10],esp) without an EH frame.
struct Arg {
  int pad;
  int a, b, c;
  Arg() : a(0), b(0), c(0) {}
  Arg(const Arg&);
  ~Arg() throw();
};
struct Obj {
  void Inner(int x, Arg y);
  void Outer(int x);
};
// FUNCTION: 008bcbd0 ?Outer@Obj@@QAEXH@Z
void Obj::Outer(int x) {
  Inner(x, Arg());
}

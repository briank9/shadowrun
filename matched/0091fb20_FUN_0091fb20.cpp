// STATUS: MATCH
// DOES: [Core] Creates a reference to the given object, or to none.
// thiscall Assign(Src* p): v = 0 then v = p->value when p; the null path repeats the zero store (tail not merged); returns *this.
// FUNCTION: 0091fb20
struct Src0091fb20 { int pad_0; int value; };
struct Ref0091fb20 {
  int v;
  Ref0091fb20& Assign(Src0091fb20* p);
};
Ref0091fb20& Ref0091fb20::Assign(Src0091fb20* p) {
  v = 0;
  if (p) { v = p->value; return *this; }
  v = 0;
  return *this;
}

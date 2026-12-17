// STATUS: MATCH (automatch: twin of 00409340)
// FUN_005a4730: operator=-style assign of (p ? p->value : 0); returns *this.
struct Src { int pad_0; int value; };
struct Ref {
  int v;
  Ref& Assign(Src* p);
};

// FUNCTION: 005a4730
Ref& Ref::Assign(Src* p) {
  if (p)
    v = p->value;
  else
    v = 0;
  return *this;
}

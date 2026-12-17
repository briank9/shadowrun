// STATUS: MATCH (automatch: twin of 00409340)
// FUN_005a25c0: operator=-style assign of (p ? p->value : 0); returns *this.
struct Src { int pad_0; int value; };
struct Ref {
  int v;
  Ref& Assign(Src* p);
};

// FUNCTION: 005a25c0
Ref& Ref::Assign(Src* p) {
  if (p)
    v = p->value;
  else
    v = 0;
  return *this;
}

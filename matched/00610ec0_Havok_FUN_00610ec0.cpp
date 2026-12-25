// STATUS: MATCH (automatch: twin of 00409340)
// DOES: [Core] Stores a reference to an object at offset 0: the number at offset 4 of the given object, or zero when there is none.
// Havok_FUN_00610ec0: operator=-style assign of (p ? p->value : 0); returns *this.
struct Src { int pad_0; int value; };
struct Ref {
  int v;
  Ref& Assign(Src* p);
};

// FUNCTION: 00610ec0
Ref& Ref::Assign(Src* p) {
  if (p)
    v = p->value;
  else
    v = 0;
  return *this;
}

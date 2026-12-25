// STATUS: MATCH (combined if (e && !e->A() && !e->B()) merges return-false block)
// DOES: [Weapons] Returns whether the weapon in hand has no ammunition at all, neither in the magazine nor in reserve.
struct Elem { int A(); int B(); };
struct Slot { int d; Elem* Get(); };
struct Owner { char pad[0x833]; unsigned char kind; char pad2[4]; Slot slots[4];
  bool Check();
};

// FUNCTION: 0093ff70
bool Owner::Check() {
  if (kind >= 4) return false;
  Elem* e = slots[kind].Get();
  if (e && !e->A() && !e->B()) return true;
  return false;
}

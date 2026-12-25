// STATUS: MATCH (8-byte struct returned in edx:eax, hi stored first)
// DOES: [Menus] Returns its second argument unchanged.
// cdecl: returns its two args swapped as an 8-byte struct in edx:eax.
struct Pair { int lo; int hi; };
// FUNCTION: 0045fe70
Pair Second(int a, int b) {
  Pair r; r.hi = a; r.lo = b;
  return r;
}

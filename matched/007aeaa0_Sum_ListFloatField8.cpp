// STATUS: MATCH
// DOES: [Characters] Returns the sum of the floats at offset 8 of all entries of a list.
struct E { char p[8]; float f; int q; };
struct C { char pad[0xbac]; E* b; E* e; float Sum(); };
// FUNCTION: 007aeaa0
float C::Sum() {
  float s = 0.0f;
  for (E* p = b; p != e; ++p) s = p->f + s;
  return s;
}

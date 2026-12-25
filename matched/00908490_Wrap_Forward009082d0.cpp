// STATUS: MATCH
// DOES: [HUD] Adds a line to a text field of the HUD, with one colour for both values and the time -1.
struct EvObj {
  void Events_InsertSortedEntry(int* a, int* b, int* c, double k, int e, double f);
  void Wrap_Forward009082d0(int* p1, int* p2, int p3, double d);
};

// FUNCTION: 00908490
void EvObj::Wrap_Forward009082d0(int* p1, int* p2, int p3, double d) {
  Events_InsertSortedEntry(p1, p2, p2, -1.0, p3, d);
}

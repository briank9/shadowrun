// STATUS: MATCH
// DOES: [Containers] Makes the list at offset 8 one entry longer than the given number; new entries are zero.
// thiscall (a): forwards (a + 1, 0) to a thiscall on the sub-object at +8.
struct Sub_005f8a90 { void Put(int x, int y); };
struct Outer_005f8a90 {
  char pad_0[8];
  Sub_005f8a90 sub;
  void F(int a);
};

// FUNCTION: 005f8a90
void Outer_005f8a90::F(int a) { sub.Put(a + 1, 0); }

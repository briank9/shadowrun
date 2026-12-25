// STATUS: MATCH twin of 0062fd10
// DOES: [Network] Returns whether two network identifiers with a 64-bit number (offset 0x48) are different.
// ported from sister 004eaf00: the sister equality test inlined as a helper, caller negates it (if (!Eq(p)) return 1;)
// Obj_CompareRefPair
struct Pos {
  char pad_0[0x48];
  int f48;
  int f4c;
  int IsDifferent(Pos* p);
  int Eq(Pos* o) { int* p = o ? &o->f48 : (int*)0; if (f48 == p[0] && f4c == p[1]) { return 1; } return 0; }
  bool Eqb(Pos* o) { int* p = o ? &o->f48 : (int*)0; return f48 == p[0] && f4c == p[1]; }
};

// FUNCTION: 007515e0
int Pos::IsDifferent(Pos* p) {
  if (!Eq(p)) return 1;
  return 0;
}

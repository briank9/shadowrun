// STATUS: MATCH
// DOES: [Audio] Clears four fields of a record and sets the one at offset 0x68 to 1.
// NAME: Record_ResetFields_009bbbf0
struct Obj9 { int a0, a4, a8, ac; char pad_10[0x58]; int f68; };
// FUNCTION: 009bbbf0
void __stdcall FUN_009bbbf0(Obj9* o) {
  o->a4 = 0;
  o->a0 = 0;
  o->a8 = 0;
  o->ac = 0;
  o->f68 = 1;
}

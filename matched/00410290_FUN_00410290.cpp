// STATUS: MATCH
// DOES: [Menus] Stores the given value at offset 0x70 of the object; used by CAsserts::OnInit and CAsserts::OnClosed.
// FUN_00410290: stores its stack argument at this+0x70 (__thiscall, ret 4).
struct Obj {
  char pad_0[0x70];
  int field_70;
  void FUN_00410290(int);
};

// FUNCTION: 00410290
void Obj::FUN_00410290(int v) {
  field_70 = v;
}

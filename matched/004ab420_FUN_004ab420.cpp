// STATUS: MATCH
// DOES: [Shared] Stores the given value at offset 0x24 of the object.
// FUN_004ab420: stores its stack argument at this+0x24 (__thiscall, ret 4).
struct Obj {
  char pad_0[0x24];
  int field_24;
  void FUN_004ab420(int);
};

// FUNCTION: 004ab420
void Obj::FUN_004ab420(int v) {
  field_24 = v;
}

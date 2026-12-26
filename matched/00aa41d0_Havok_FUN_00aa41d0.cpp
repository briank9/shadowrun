// STATUS: MATCH (automatch: twin of 004ab420)
// DOES: [Physics] Stores the argument at +0x24 of the object.
// NAME: Havok_SetValue_24
// Havok_FUN_00aa41d0: stores its stack argument at this+0x24 (__thiscall, ret 4).
struct Obj {
  char pad_0[0x24];
  int field_24;
  void Havok_FUN_00aa41d0(int);
};

// FUNCTION: 00aa41d0
void Obj::Havok_FUN_00aa41d0(int v) {
  field_24 = v;
}

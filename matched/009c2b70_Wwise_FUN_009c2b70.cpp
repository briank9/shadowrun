// STATUS: MATCH (automatch: twin of 004ab420)
// DOES: [Audio] Stores the argument at +0x24 of the object.
// NAME: Wwise_SetValue_24_009c2b70
// Wwise_FUN_009c2b70: stores its stack argument at this+0x24 (__thiscall, ret 4).
struct Obj {
  char pad_0[0x24];
  int field_24;
  void Wwise_FUN_009c2b70(int);
};

// FUNCTION: 009c2b70
void Obj::Wwise_FUN_009c2b70(int v) {
  field_24 = v;
}

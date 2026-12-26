// STATUS: MATCH (automatch: twin of 00410290)
// DOES: [Audio] Stores the argument at +0x70 of the object.
// NAME: Wwise_SetValue_70
// Wwise_FUN_009b2ef0: stores its stack argument at this+0x70 (__thiscall, ret 4).
struct Obj {
  char pad_0[0x70];
  int field_70;
  void Wwise_FUN_009b2ef0(int);
};

// FUNCTION: 009b2ef0
void Obj::Wwise_FUN_009b2ef0(int v) {
  field_70 = v;
}

// STATUS: MATCH (automatch: twin of 004ab420)
// DOES: [Audio] Stores the argument at +0x24 of the object; virtual function 05 in the vtable 00f648c0.
// NAME: Wwise_SetValue_24_009c2890
// Wwise_FUN_009c2890: stores its stack argument at this+0x24 (__thiscall, ret 4).
struct Obj {
  char pad_0[0x24];
  int field_24;
  void Wwise_FUN_009c2890(int);
};

// FUNCTION: 009c2890
void Obj::Wwise_FUN_009c2890(int v) {
  field_24 = v;
}

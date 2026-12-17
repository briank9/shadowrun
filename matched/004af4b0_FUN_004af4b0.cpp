// STATUS: MATCH (automatch: twin of 004ab420)
// FUN_004af4b0: stores its stack argument at this+0x24 (__thiscall, ret 4).
struct Obj {
  char pad_0[0x24];
  int field_24;
  void FUN_004af4b0(int);
};

// FUNCTION: 004af4b0
void Obj::FUN_004af4b0(int v) {
  field_24 = v;
}

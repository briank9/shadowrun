// STATUS: MATCH
// FUN_00410280: stores its stack argument at this+0x68 (__thiscall, ret 4).
struct Obj {
  char pad_0[0x68];
  int field_6c;
  void FUN_00410280(int);
};

// FUNCTION: 009bf3b0
void Obj::FUN_00410280(int v) {
  field_6c = v;
}

// STATUS: MATCH (automatch: twin of 009bb380)
// DOES: [Network] Stores the given value at offset 0x4c of the object.
// FUN_00410280: stores its stack argument at this+0x4c (__thiscall, ret 4).
struct Obj {
  char pad_0[0x4c];
  int field_6c;
  void FUN_00410280(int);
};

// FUNCTION: 00666fc0
void Obj::FUN_00410280(int v) {
  field_6c = v;
}

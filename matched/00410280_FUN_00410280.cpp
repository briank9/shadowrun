// STATUS: MATCH
// DOES: [Menus] Stores the given value at offset 0x6c of the object; used by CToast::OnInit and CToast::Update.
// FUN_00410280: stores its stack argument at this+0x6C (__thiscall, ret 4).
struct Obj {
  char pad_0[0x6c];
  int field_6c;
  void FUN_00410280(int);
};

// FUNCTION: 00410280
void Obj::FUN_00410280(int v) {
  field_6c = v;
}

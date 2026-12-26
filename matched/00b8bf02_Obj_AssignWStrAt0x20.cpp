// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Puts a copy of the text the argument into the address of +0x20 in the object; used by Xui_ForwardToBf02Checked.
// FUNCTION: 00b8bf02
void __stdcall Obj_AssignWStrTo(void* dst, void* src);

struct Obj {
  char pad_0[0x20];
  // FUNCTION: 00b8bf02
  void AssignWStrAt0x20(void* s);
};

// FUNCTION: 00b8bf02
void Obj::AssignWStrAt0x20(void* s) {
  Obj_AssignWStrTo((char*)this + 0x20, s);
}

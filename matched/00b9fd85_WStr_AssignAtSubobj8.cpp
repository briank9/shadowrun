// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Puts a copy of the text the argument into the address of +0x08 in the object; used by Xui_LoadOrCreateObject and 2 more functions.
// FUNCTION: 00b9fd85
void __stdcall Obj_AssignWStrTo(void* dst, void* src);

struct Obj {
  char pad_0[8];
  // FUNCTION: 00b9fd85
  void AssignAtSubobj8(void* s);
};

// FUNCTION: 00b9fd85
void Obj::AssignAtSubobj8(void* s) {
  Obj_AssignWStrTo((char*)this + 0x8, s);
}

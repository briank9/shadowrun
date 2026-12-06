// STATUS: MATCH
// FLAGS: /O1 /Gy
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

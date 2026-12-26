// FLAGS: /O1 /Gy
// STATUS: MATCH flags /O1 /Gy (units.py: compilation-unit flags)
// DOES: [UI] Sets the bits 1 in the value at +0x84 of the object and puts a copy of the text the argument into the address of +0x10 in the object; used by 2 functions.
struct WStrOwner {
  char pad_0[0x10];
};
struct Obj {
  char pad_0[0x10];
  unsigned field_10;
  char pad_14[0x70];
  unsigned field_84;
  void SetFlagAndAssignName(void* a);
};
void __stdcall WStr_AssignAlloc(void* s, void* v);

// FUNCTION: 00b76aa1
void Obj::SetFlagAndAssignName(void* a) {
  field_84 |= 1;
  WStr_AssignAlloc(&field_10, a);
}

// STATUS: 16.7% compiler keeps the param in eax before the or; original pushes the param straight after the or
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

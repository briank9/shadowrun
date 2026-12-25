// STATUS: MATCH
// DOES: [Network] Adds 1 to the 32-bit value at offset 0xc of the object.
struct Obj {
  char pad_0[0xc];
  int field_c;
  void FUN_0069d240(int);
};

// FUNCTION: 0069d240
void Obj::FUN_0069d240(int) {
  field_c++;
}

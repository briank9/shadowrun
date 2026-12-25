// STATUS: MATCH
// DOES: [Network] Adds 1 to the 32-bit value at offset 0xc of the object.
struct Obj {
  char pad_0[0xc];
  int field_c;
  void Obj_IncrementCounter();
};

// FUNCTION: 0069d3b0
void Obj::Obj_IncrementCounter() {
  field_c += 1;
}

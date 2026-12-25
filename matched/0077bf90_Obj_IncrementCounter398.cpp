// STATUS: MATCH
// DOES: [Economy] Adds 1 to the 32-bit value at offset 0x398 of the object.
struct Obj {
  char pad_0[0x398];
  int field_398;
  void Obj_IncrementCounter398();
};

// FUNCTION: 0077bf90
void Obj::Obj_IncrementCounter398() {
  this->field_398 += 1;
}

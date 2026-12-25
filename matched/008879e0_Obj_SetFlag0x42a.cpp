// STATUS: MATCH
// DOES: [Weapons] Sets the byte at offset 0x42a of the object to 1; used by sr::Biped::ReleaseTrigger.
struct Obj {
  char pad_0[0x42a];
  unsigned char field_42a;
  void Obj_SetFlag0x42a();
};

// FUNCTION: 008879e0
void Obj::Obj_SetFlag0x42a() {
  this->field_42a = 1;
}

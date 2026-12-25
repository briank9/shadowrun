// STATUS: MATCH
// DOES: [Weapons] Sets the byte at offset 0x40c of the object to 1; used by sr::Biped::FinishWeaponChange.
struct Obj {
  char pad_0[0x40c];
  unsigned char field_40c;
  void Obj_SetFlag40C();
};

// FUNCTION: 00887830
void Obj::Obj_SetFlag40C() {
  this->field_40c = 1;
}

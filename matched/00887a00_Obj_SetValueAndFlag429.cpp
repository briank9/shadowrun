// STATUS: MATCH
// DOES: [Weapons] Stores the given value at offset 0x4a4 of the object and writes the second argument to the byte at offset 0x429 of the object; used by sr::Biped::UpdateCarriedItems.
struct Obj {
  char pad_0[0x429];
  char field_429;
  char pad_42a[0x7a];
  float field_4a4;
  void SetValueAndFlag429(float v, char flag);
};

// FUNCTION: 00887a00
void Obj::SetValueAndFlag429(float v, char flag) {
  field_4a4 = v;
  field_429 = flag;
}

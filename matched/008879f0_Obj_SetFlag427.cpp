// STATUS: MATCH
// DOES: [Player] Writes the given value to the byte at offset 0x427 of the object; used by sr::Biped::SetCrouching.
// Stores a byte argument at offset 0x427 of a __thiscall object.
// FUNCTION: 008879f0
struct Obj427 {
  char pad_0[0x427];
  unsigned char field_427;

  void Obj_SetFlag427(unsigned char v);
};

// FUNCTION: 008879f0
void Obj427::Obj_SetFlag427(unsigned char v) {
  field_427 = v;
}

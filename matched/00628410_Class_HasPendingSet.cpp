// STATUS: MATCH
// DOES: [Animation] Returns whether the 32-bit value at offset 0x8c of the object is not zero; used by sr::Biped::vf37.
// FUNCTION: 00628410
struct Class {
  char pad_0[0x8c];
  int field_8c;
  bool HasPendingSet();
};

bool Class::HasPendingSet() {
  if (field_8c != 0) return true;
  return false;
}

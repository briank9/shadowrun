// STATUS: MATCH
// DOES: [Combat] Writes the given value to the byte at offset 0xc3 of the object.
// Stores a byte argument at offset 0xC3 of a __thiscall object.
// FUNCTION: 0090e1e0
struct ObjC3 {
  char pad_0[0xc3];
  unsigned char field_c3;

  void Obj_SetByteAt0xC3(unsigned char v);
};

// FUNCTION: 0090e1e0
void ObjC3::Obj_SetByteAt0xC3(unsigned char v) {
  field_c3 = v;
}

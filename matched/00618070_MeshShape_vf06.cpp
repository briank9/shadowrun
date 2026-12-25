// STATUS: MATCH
// DOES: [Physics] Returns whether the byte at offset 4 of the object is zero; virtual function 6 of hkShapeCollection and 10 more classes.
// Returns true when the byte at +0x4 is zero (xor eax,eax; cmp byte [ecx+4], al; sete al).
// FUNCTION: 00618070
struct MeshShape {
  char pad_0[4];
  char field_4;
  bool vf06();
};

bool MeshShape::vf06() {
  return field_4 == 0;
}

// STATUS: MATCH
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

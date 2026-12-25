// STATUS: MATCH
// DOES: [Animation] Returns the byte at offset 0xe of the object; used by Anim::AnimTransition::Update.
// FLAGS: /Od /Gy
struct ObjBytes {
  char pad_0[0xe];
  unsigned char field_e;
  unsigned char GetFieldE();
};

// FUNCTION: 004a3aa0
unsigned char ObjBytes::GetFieldE() {
  return field_e;
}

// STATUS: MATCH
// DOES: [AI] Returns the byte at offset 0x442 of the object.
struct Obj_442 {
  char pad_0[0x442];
  unsigned char field_442;
  unsigned char Getter_Flag0x442();
};

// FUNCTION: 005ce750
unsigned char Obj_442::Getter_Flag0x442() {
  return field_442;
}

// STATUS: MATCH
// DOES: [AI] Returns the byte at offset 0x443 of the object.
struct Obj_443 {
  char pad_0[0x443];
  unsigned char field_443;
  unsigned char Getter_FlagAt0x443();
};

// FUNCTION: 005ce760
unsigned char Obj_443::Getter_FlagAt0x443() {
  return field_443;
}

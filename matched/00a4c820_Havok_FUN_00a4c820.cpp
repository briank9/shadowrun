// STATUS: MATCH (automatch: twin of 00a50290)
// DOES: [Reflection] Returns the byte at +0x0d of the object.
// NAME: Havok_GetByte_0d
struct Getter {
  char pad_0[0xd];
  unsigned char field_d;
  int ByteAt0xD();
};

// FUNCTION: 00a4c820
int Getter::ByteAt0xD() {
  return field_d;
}

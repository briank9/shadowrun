// STATUS: MATCH
// DOES: [AI] Returns the byte at offset 0x5e of the object behind the pointer at offset 0x340, or zero when the 32-bit value at offset 0x340 of the object is zero.
struct Flagged {
  char pad_0[0x5e];
  unsigned char field_5e;
};

struct Holder {
  char pad_0[0x340];
  Flagged* field_340;
  unsigned char GetFlagAt340();
};

// FUNCTION: 007700b0
unsigned char Holder::GetFlagAt340() {
  if (field_340 != 0) {
    return field_340->field_5e;
  }
  return 0;
}

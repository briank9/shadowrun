// STATUS: MATCH
// DOES: [Containers] Returns the number of 4-byte entries of an array, or 0 when it has no memory (start pointer at offset 0x10, end pointer at offset 0x14); used by sr::Dialogue::Announce and sr::Dialogue::TriggerLine.
struct Vec {
  char pad_0[0x10];
  int field_10;
  int field_14;
  int SizeDwords();
};

// FUNCTION: 008a4820
int Vec::SizeDwords() {
  if (field_10 == 0) {
    return 0;
  }
  return (field_14 - field_10) >> 2;
}

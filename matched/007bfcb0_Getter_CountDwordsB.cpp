// STATUS: MATCH
// DOES: [Containers] Returns the number of 4-byte entries of an array, or 0 when it has no memory (start pointer at offset 0x3c, end pointer at offset 0x40); used by sr::srGameType::Load.
struct Getter {
  char pad_0[0x3c];
  int field_3c;
  int field_40;
  int CountDwordsB();
};

// FUNCTION: 007bfcb0
int Getter::CountDwordsB() {
  if (field_3c == 0) {
    return 0;
  }
  return (field_40 - field_3c) >> 2;
}

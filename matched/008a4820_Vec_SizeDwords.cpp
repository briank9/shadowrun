// STATUS: MATCH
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

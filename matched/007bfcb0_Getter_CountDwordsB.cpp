// STATUS: MATCH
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

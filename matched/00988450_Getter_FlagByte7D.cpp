// STATUS: MATCH
struct Getter {
  char pad_0[0x7d];
  unsigned char field_7d;
  unsigned char FlagByte7D();
};

// FUNCTION: 00988450
unsigned char Getter::FlagByte7D() {
  return field_7d;
}

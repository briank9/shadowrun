// STATUS: MATCH
struct Getter {
  char pad_0[0x7e];
  unsigned char field_7e;
  unsigned char FlagByte7E();
};

// FUNCTION: 00988460
unsigned char Getter::FlagByte7E() {
  return field_7e;
}

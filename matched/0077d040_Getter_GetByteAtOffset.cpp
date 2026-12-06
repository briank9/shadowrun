// STATUS: MATCH
struct Holder {
  char pad_0[0x2f0];
  char* field_2f0;
  unsigned char GetByteAtOffset(int off);
};

// FUNCTION: 0077d040
unsigned char Holder::GetByteAtOffset(int off) {
  return field_2f0[off - 10];
}

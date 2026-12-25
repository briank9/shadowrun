// STATUS: MATCH
// DOES: [Economy] Returns how many of a tech item the player has: the byte for the number minus 10 in the list at offset 0x2f0.
struct Holder {
  char pad_0[0x2f0];
  char* field_2f0;
  unsigned char GetByteAtOffset(int off);
};

// FUNCTION: 0077d040
unsigned char Holder::GetByteAtOffset(int off) {
  return field_2f0[off - 10];
}

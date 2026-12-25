// STATUS: MATCH
// DOES: [Core] Clears the bit with the given number in the first 16-bit value and returns the object.
struct Flags {
  unsigned short w;
  Flags* ClearBit(int i);
};

// FUNCTION: 005d9430
Flags* Flags::ClearBit(int i) {
  w &= ~(1 << i);
  return this;
}

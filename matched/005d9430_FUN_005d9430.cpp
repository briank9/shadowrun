// STATUS: MATCH
struct Flags {
  unsigned short w;
  Flags* ClearBit(int i);
};

// FUNCTION: 005d9430
Flags* Flags::ClearBit(int i) {
  w &= ~(1 << i);
  return this;
}

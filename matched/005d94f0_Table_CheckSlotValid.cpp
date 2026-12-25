// STATUS: MATCH
// DOES: [AI] Returns whether a cell of a block can be used: its bit in the first value is set and its zone code is not 0xfff.
struct Table {
  unsigned short words[1];
  int CheckSlotValid(int slot);
};

// FUNCTION: 005d94f0
int Table::CheckSlotValid(int slot) {
  unsigned short* p = (unsigned short*)this;
  if ((p[0] & (1 << slot)) == 0 || (p[slot + 4] & 0xfff) == 0xfff) {
    return 0;
  }
  return 1;
}

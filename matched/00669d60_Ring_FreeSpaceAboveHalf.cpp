// STATUS: MATCH
// DOES: [Containers] Returns whether a ring buffer of 4096 places holds at least 2048 entries.
struct Ring {
  char pad_0[4];
  unsigned int head;
  unsigned int tail;
  bool FreeSpaceAboveHalf();
};

// FUNCTION: 00669d60
bool Ring::FreeSpaceAboveHalf() {
  return ((head - tail) & 0xfff) >= 0x800;
}

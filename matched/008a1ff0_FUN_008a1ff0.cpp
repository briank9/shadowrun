// STATUS: MATCH
// DOES: [Player] Part of sorting 16-byte equipment entries: turns the list into a heap when it has more than one entry.
void Helper5376b(char* a, char* b, int x, int y);
// FUNCTION: 008a1ff0
void Fn5376b(char* a, char* b) {
  if (((b - a) & -0x10) > 0x10) Helper5376b(a, b, 0, 0);
}

// STATUS: MATCH
// DOES: [Player] Sorts a range of 16-byte equipment entries.
void Sub_8a29d0(char* a, char* b, int n);
// FUNCTION: 008a2c10
void Range_8a2c10(char* a, char* b) {
  Sub_8a29d0(a, b, (int)(b - a) >> 4);
}

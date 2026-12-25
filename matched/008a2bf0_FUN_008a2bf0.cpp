// STATUS: MATCH
// DOES: [Player] Sorts a range of 32-byte equipment entries.
void Sub_8a2900(char* a, char* b, int n);
// FUNCTION: 008a2bf0
void Range_8a2bf0(char* a, char* b) {
  Sub_8a2900(a, b, (int)(b - a) >> 5);
}

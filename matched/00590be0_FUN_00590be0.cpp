// STATUS: MATCH
// DOES: [Core] Moves a bit iterator on by one bit.
struct Cursor590 {
  char* base;                                          // +0
  int idx;                                             // +4
  void Advance();
};

// FUNCTION: 00590be0
void Cursor590::Advance() {
  if ((unsigned)idx < 0x1f) {
    idx = idx + 1;
    return;
  }
  base += 4;
  idx = 0;
}

// STATUS: MATCH
// DOES: [Core] Returns whether two blocks of 16 bytes are equal.
// Mem_CompareBlock16
struct Blk {
  bool Cmp16(char* p);
};

// FUNCTION: 005d8aa0
bool Blk::Cmp16(char* p) {
  int n = 0;
  char* a = (char*)this;
  int off = (int)p - (int)a;
  do {
    if (a[off] != *a) return false;
    ++n;
    ++a;
  } while (n < 16);
  return true;
}

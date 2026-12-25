// STATUS: MATCH (automatch: twin of 005d2280)
// DOES: [Containers] Copies a range of 32-byte entries backwards, last to first, with a function for each entry (calls CopyFrom_8Dwords).
// FUN_005d2150
struct Elem32 {
  int v[8];
  void CopyFrom8Dwords(char* src);
};

// FUNCTION: 005d2150
char* FUN_005d2150(char* begin, char* end, char* dst) {
  char* d = dst;
  while (begin != end) {
    end -= 0x20;
    d -= 0x20;
    ((Elem32*)d)->CopyFrom8Dwords(end);
  }
  return d;
}

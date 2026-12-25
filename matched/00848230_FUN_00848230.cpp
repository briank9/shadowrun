// STATUS: MATCH (automatch: twin of 0058be40)
// DOES: [Containers] Returns the number of 4-byte entries of an array, or 0 when it has no memory (start pointer at offset 4, end pointer at offset 8).
// FUN_00848230: element count of a pointer-range vector (begin at +4, end at +8), 0 when begin is null.
struct Vec {
  char pad_0[0x4];
  int* begin;
  int* end;
  int GetCount();
};

// FUNCTION: 00848230
int Vec::GetCount() {
  if (begin == 0) {
    return 0;
  }
  return (int)((char*)end - (char*)begin) >> 2;
}

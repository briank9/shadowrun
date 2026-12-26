// STATUS: MATCH (automatch: twin of 0058be40)
// DOES: [Core] If the value at +0x04 of the object is zero, returns 0; otherwise returns the number of entries of 4 bytes from the value at +0x04 to the value at +0x08.
// FUN_00bc6010: element count of a pointer-range vector (begin at +4, end at +8), 0 when begin is null.
struct Vec {
  char pad_0[0x4];
  int* begin;
  int* end;
  int GetCount();
};

// FUNCTION: 00bc6010
int Vec::GetCount() {
  if (begin == 0) {
    return 0;
  }
  return (int)((char*)end - (char*)begin) >> 2;
}

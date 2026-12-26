// STATUS: MATCH
// DOES: [Physics] Returns the first value of a constraint of a body by its number: first those it leads, then the others.
// NAME: hkEntity_getConstraintValue_00ac2540
struct Tab48 {
  char pad_0[0x6c];
  char* entries;                                       // +0x6c, 48-byte entries
  unsigned short count;                                // +0x70
  int* idx;                                            // +0x74
  int At(int i);
};

// FUNCTION: 00ac2540
int Tab48::At(int i) {
  if (i < count) return *(int*)(entries + i * 48);
  return idx[i - count];
}

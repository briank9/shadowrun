// STATUS: MATCH
// DOES: [Containers] Returns the number of 4-byte entries of an array, or 0 when it has no memory (start pointer at offset 0x25c, end pointer at offset 0x260); used by Menu_CopyNamesAndIds.
struct DwordVec {
  char pad_0[0x25c];
  int* field_25c;
  int* field_260;
  int SizeInDwords();
};

// FUNCTION: 00752880
int DwordVec::SizeInDwords() {
  if (field_25c == 0)
    return 0;
  return field_260 - field_25c;
}

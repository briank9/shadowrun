// STATUS: MATCH (automatch: twin of 00bdaec0)
// DOES: [Containers] Returns the value at +0x04 of the list entry chosen by the value at +0x08 of the object plus the argument (4 bytes each, list at +0x00).
// NAME: Havok_List_GetEntryField_00b49370
// FUNCTION: 00b49370
struct Vec {
  int* base;
  int pad_4;
  int f8;
  int GetDwordAtOffset(int i);
};

// FUNCTION: 00b49370
int Vec::GetDwordAtOffset(int i) {
  return base[f8 + i + 1];
}

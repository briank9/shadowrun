// STATUS: MATCH
// DOES: [Containers] Returns the address of +0x20 of the list entry chosen by the second argument (144 bytes each, list given by the first argument).
// NAME: Havok_List_GetEntryField_00be14c0
// Havok_IndexPtr: base + 0x20 + n * 144 (cdecl).
// FUNCTION: 00be14c0
char* Havok_IndexPtr(char* base, int n) {
  return base + 0x20 + n * 0x90;
}

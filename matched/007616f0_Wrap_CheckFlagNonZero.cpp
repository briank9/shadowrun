// STATUS: MATCH
// DOES: [Core] Returns whether the list at offset 0xb4 has an entry with the given key.
int __stdcall List_FindByKey(int key);

// FUNCTION: 007616f0
int __stdcall Wrap_CheckFlagNonZero(int key) {
  return List_FindByKey(key) != 0;
}

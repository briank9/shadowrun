// STATUS: MATCH
int __stdcall List_FindByKey(int key);

// FUNCTION: 007616f0
int __stdcall Wrap_CheckFlagNonZero(int key) {
  return List_FindByKey(key) != 0;
}

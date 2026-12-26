// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Tells whether a player has a pressed menu element.
// NAME: XuiPress_HasElement
// Stdcall with one arg: looks up the entry for the key and returns whether the int it points to is non-zero.
int* __stdcall Table_GetEntryOrDefault(int key);

// FUNCTION: 00b85746
int __stdcall Node_HasValue(int key) {
  int* p = Table_GetEntryOrDefault(key);
  return *p != 0;
}

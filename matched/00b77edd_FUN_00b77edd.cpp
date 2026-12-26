// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Calls HashTable_ContainsStringKey (00b763c4) with the argument; if its result is zero, returns its result; otherwise returns the value at +0x08 of its result.
// NAME: Xui_Call_HashTable_ContainsStringKey
struct Rec77edd { char pad0[8]; int f8; };
int __stdcall Lookup77edd(int key);

// FUNCTION: 00b77edd
int __stdcall Get77edd(int key) {
  int r = Lookup77edd(key);
  if (r) r = ((Rec77edd*)r)->f8;
  return r;
}

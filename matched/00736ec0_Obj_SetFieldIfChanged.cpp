// STATUS: MATCH (callee is a thiscall member on this (not stdcall); default flags)
// DOES: [Player] Stores a value at offset 0x20 in the settings of a player and applies them, when it differs from the present one.
struct ObjSet;

struct ObjSet {
  void SetFieldIfChanged(int* p, int v);
  void __thiscall Node_ApplyTransformAndUpdate(int* p);
};

// FUNCTION: 00736ec0
void ObjSet::SetFieldIfChanged(int* p, int v) {
  char* n = ((char**)this)[*p];
  if (*(int*)(n + 0x20) != v) {
    *(int*)(n + 0x20) = v;
    n[0xa1] = 1;
    Node_ApplyTransformAndUpdate(p);
  }
}

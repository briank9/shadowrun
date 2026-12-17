// STATUS: MATCH (callee is a thiscall member on this (not stdcall); default flags)
struct SlotSet;

struct SlotSet {
  void SetFieldDirty(int* p, int v);
  void __thiscall Node_ApplyTransformAndUpdate(int* p);
};

// FUNCTION: 00736ef0
void SlotSet::SetFieldDirty(int* p, int v) {
  char* n = ((char**)this)[*p];
  if (*(int*)(n + 0x24) != v) {
    *(int*)(n + 0x24) = v;
    n[0xa1] = 1;
    Node_ApplyTransformAndUpdate(p);
  }
}

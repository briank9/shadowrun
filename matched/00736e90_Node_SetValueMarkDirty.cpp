// STATUS: MATCH (callee is a thiscall member on this (not stdcall); default flags)
struct NodeSet;

struct NodeSet {
  void SetValueMarkDirty(int* p, int v);
  void __thiscall Node_ApplyTransformAndUpdate(int* p);
};

// FUNCTION: 00736e90
void NodeSet::SetValueMarkDirty(int* p, int v) {
  char* n = ((char**)this)[*p];
  if (*(int*)(n + 0x1c) != v) {
    *(int*)(n + 0x1c) = v;
    n[0xa1] = 1;
    Node_ApplyTransformAndUpdate(p);
  }
}

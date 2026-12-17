// STATUS: 61.5% (flags /O1 /Oy- /Gy; default flags gave 38.5%). original keeps the value in esi (push esi / mov esi,[esp+0xc]) and reads the node from [ecx+4*idx]; ours loads v into ecx; push esi register choice unresolved
// FLAGS: /O1 /Oy- /Gy
void __stdcall Node_ApplyTransformAndUpdate(int* p);
struct NodeSet {
  void SetValueMarkDirty(int* p, int v);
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

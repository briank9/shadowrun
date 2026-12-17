// STATUS: 61.5% (flags /O1 /Oy- /Gy; default flags gave 38.5%). original keeps the value in esi (push esi / mov esi,[esp+0xc]) and reads the node from [ecx+4*idx]; ours loads the value into ecx
// FLAGS: /O1 /Oy- /Gy
void __stdcall Node_ApplyTransformAndUpdate(int* p);
struct ObjSet {
  void SetFieldIfChanged(int* p, int v);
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

// STATUS: 61.5% (flags /O1 /Oy- /Gy; default flags gave 38.5%). same family as 00736e90/00736ec0 (offset 0x24): original keeps the value in esi (push esi / mov esi,[esp+0xc]); ours loads it into ecx
// FLAGS: /O1 /Oy- /Gy
void __stdcall Node_ApplyTransformAndUpdate(int* p);
struct SlotSet {
  void SetFieldDirty(int* p, int v);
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

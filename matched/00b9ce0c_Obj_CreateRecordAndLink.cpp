// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Deletes the selected text of an edit field as a change that can be undone, and tells the parents.
// NAME: XuiMultilineEdit_DeleteSelection
// FILLER: no-code knob: one volatile read of lo, so it is loaded into edi directly.
struct Obj;

void* __stdcall Mem_AllocWithFloatConst(int size);

struct Node {
  virtual void slot0(int flags);
  Node* Ctor_InitDefaults();
  int Str_CopyWideRange(Obj* owner, int a, int b);
};

struct Obj {
  void Util_MinMaxPair(int* lo, int* hi);
  int IsReadyCheck();
  int List_PushFrontIfOk(Node* n);
  int Obj_InitPairFromHandleVisit(int v);
  int Obj_CreateRecordAndLink();
};

static __forceinline Node* NewNode() {
  void* m = Mem_AllocWithFloatConst(0x28);
  if (m != 0)
    return ((Node*)m)->Ctor_InitDefaults();
  return 0;
}

// FUNCTION: 00b9ce0c
int Obj::Obj_CreateRecordAndLink() {
int lo, hi; Util_MinMaxPair(&lo, &hi); int l = *(volatile int*)&lo; if (l == hi) return 0;
  if (IsReadyCheck() == 0)
    return 0;
  int r;
  {
    Node* n = NewNode();
    if (n == 0)
      return (int)0x8007000e;
    r = n->Str_CopyWideRange(this, l, hi);
    if (r < 0) { n->slot0(1); return r; }
    r = List_PushFrontIfOk(n);
    if (r < 0) { n->slot0(1); return r; }
    Obj_InitPairFromHandleVisit(0xd);
  }
  return r;
}

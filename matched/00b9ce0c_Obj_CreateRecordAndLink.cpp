// STATUS: 98% (only diff: lo copy is mov eax,[lo]; cmp eax,[hi]; mov edi,eax instead of mov edi,[lo]; cmp edi,[hi]) - 2 bytes longer
// FLAGS: /O1 /Oy- /Gy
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
  int lo, hi;
  Util_MinMaxPair(&lo, &hi);
  int l = lo;
  if (l == hi)
    return 0;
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

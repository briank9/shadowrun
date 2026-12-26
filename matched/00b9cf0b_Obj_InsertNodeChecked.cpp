// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Inserts text into an edit field as a change that can be undone, no more than the text limit allows; a selection is deleted first in the same group.
// NAME: XuiMultilineEdit_InsertText
// Inserts a node with capacity clamp: IsReady check, optional list alloc + record link, alloc 0x24 node,
// fill it, push it onto the list; cleanup frees the node if still owned and runs the trailing Obj_InitPairFromHandleVisit(0xd).
struct Obj;
struct Node;

void* __stdcall Mem_AllocWithFloatConst(int size);

struct Node {
  virtual void slot0(int flags);
  Node* Ctor_SetVtableZeroFields();
  int Str_FilterCopyWide(Obj* owner, int a, int b);
};

struct Obj {
  char pad_0[0x20];
  int field_20;
  int field_24;
  char pad_28[0x74];
  int field_9c;
  int field_a0;

  int IsReadyCheck();
  int List_AllocAndLinkNode(int* out);
  int Obj_CreateRecordAndLink();
  int Class_CreateAndLinkNode();
  int List_PushFrontIfOk(Node* n);
  int Obj_InitPairFromHandleVisit(int v);
  int Obj_InsertNodeChecked(int a, int b);
};

// FUNCTION: 00b9cf0b
int Obj::Obj_InsertNodeChecked(int a, int b) {
  int r;
  Node* n;
  int local;

  if (IsReadyCheck() == 0) return 0;
  if (b + field_20 > field_24) {
    b = field_24 - field_20;
  }
  n = 0;
  local = 0;
  if (field_9c != field_a0) {
    r = List_AllocAndLinkNode(&local);
    if (r < 0) return r;
    r = Obj_CreateRecordAndLink();
    if (r < 0) goto cleanup;
  }
  {
    void* m = Mem_AllocWithFloatConst(0x24);
    if (m != 0) {
      n = ((Node*)m)->Ctor_SetVtableZeroFields();
    } else {
      n = 0;
    }
  }
  if (n == 0) {
    r = (int)0x8007000e;
  } else {
    r = n->Str_FilterCopyWide(this, a, b);
    if (r >= 0) {
      r = List_PushFrontIfOk(n);
      if (r >= 0) n = 0;
    }
  }
cleanup:
  if (local != 0) {
    r = Class_CreateAndLinkNode();
  }
  if (n != 0) {
    n->slot0(1);
  }
  Obj_InitPairFromHandleVisit(0xd);
  return r;
}

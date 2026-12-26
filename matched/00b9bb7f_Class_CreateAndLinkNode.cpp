// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Puts the mark "end of a group" on the undo list of a multi-line edit field, so that several changes are undone in one step.
// NAME: XuiMultilineEdit_EndUndoGroup
void* __stdcall Mem_AllocWithFloatConst(unsigned size);
extern char g_NodeVtable[];

struct NodeLink {
  char* vt;
  unsigned zero;
  int one;
};

struct LinkOwner {
  char pad_0[0xb4];
  NodeLink* head;
  unsigned CreateAndLinkNode();
};

// FUNCTION: 00b9bb7f
unsigned LinkOwner::CreateAndLinkNode() {
  NodeLink* p = (NodeLink*)Mem_AllocWithFloatConst(0xc);
  if (p) {
    p->zero = 0;
    p->one = 1;
    p->vt = g_NodeVtable;
  } else {
    p = 0;
  }
  if (p == 0) {
    return 0x8007000e;
  }
  NodeLink* h = head;
  p->zero = (unsigned)h;
  head = p;
  return 0;
}

// STATUS: MATCH
// DOES: [Containers] Frees all entries below a given entry of a sorted tree, and the entry itself; the end entry is marked by the byte at offset 0x79.
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
extern void* DAT_011e86d8;
struct TreeNodeB { TreeNodeB* next; int pad_4; TreeNodeB* child; char pad_c[0x79 - 0x0c]; char isnil; };
struct TreeB {
  void DestroySubtreeB(TreeNodeB* p);
};
// FUNCTION: 0x0067c610
void TreeB::DestroySubtreeB(TreeNodeB* p) {
  TreeNodeB* q = p;
  char c = p->isnil;
  while (c == 0) {
    DestroySubtreeB(q->child);
    TreeNodeB* n = q->next;
    Mem_FreeOrRelease(p, DAT_011e86d8);
    p = n;
    q = n;
    c = q->isnil;
  }
}

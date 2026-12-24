// STATUS: MATCH
// DOES: [Core] Frees an entry of a sorted tree and everything below it.
// NAME: Tree_EraseSubtree_0067c680
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;

struct DNode {
  DNode* next;                                         // +0x00
  char pad_4[4];
  DNode* child;                                        // +0x08
  char pad_c[0x149 - 0xc];
  char flag_149;                                       // +0x149
};

struct DNodeOwner {
  void DestroyRecursive(DNode* n);
};

// FUNCTION: 0067c680
void DNodeOwner::DestroyRecursive(DNode* n) {
  DNode* walk = n;
  while (n->flag_149 == 0) {
    DestroyRecursive(walk->child);
    walk = walk->next;
    Mem_FreeOrRelease(n, DAT_011e86d8);
    n = walk;
  }
}

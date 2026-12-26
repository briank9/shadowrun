// STATUS: MATCH
// DOES: [Containers] Frees a branch of a sorted tree with all its nodes and their arrays.
// NAME: Map_EraseSubtree_00bc1a60
// Tree_DestroyRecursive: thiscall method taking one node pointer (ret 4). Walks the sibling chain via +0x0 (next),
// recursing into +0x8 (child), frees +0x1c, clears +0x1c..+0x24, frees the node itself. Stops at flag +0x29 != 0.
void __stdcall Mem_FreeOrRelease(void* p, void* dat);
extern void* DAT_011e86d8;

struct Node {
  Node* next;      // +0x00
  char pad_4[4];
  Node* child;     // +0x08
  char pad_c[0x10];
  void* field_1c;  // +0x1c
  int field_20;    // +0x20
  int field_24;    // +0x24
  char pad_28[1];
  char flag_29;    // +0x29
};

struct Tree {
  void DestroyRecursive(Node* node);
};

// FUNCTION: 00bc1a60
void Tree::DestroyRecursive(Node* node) {
  Node* walk = node;
  while (node->flag_29 == 0) {
    DestroyRecursive(walk->child);
    walk = walk->next;
    if (node->field_1c != 0) {
      Mem_FreeOrRelease(node->field_1c, DAT_011e86d8);
    }
    node->field_1c = 0;
    node->field_20 = 0;
    node->field_24 = 0;
    Mem_FreeOrRelease(node, DAT_011e86d8);
    node = walk;
  }
}

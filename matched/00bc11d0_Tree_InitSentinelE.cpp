// STATUS: MATCH
// DOES: [Containers] Constructor of an empty sorted tree.
// NAME: Map_ctor_00bc11d0
// Tree_InitSentinelE: creates the head node (sentinel), self-links it, flags it, zeroes the size; returns this.
struct TreeNode {
  TreeNode* left;    // +0x00
  TreeNode* parent;  // +0x04
  TreeNode* right;   // +0x08
  char pad_c[0x29 - 0x0c];
  unsigned char isnil;  // +0x29
};

struct Tree {
  char pad_0[4];
  TreeNode* head;    // +0x04
  int size;          // +0x08
  TreeNode* CreateDefaultNode();
  Tree* InitSentinelE(int unused_a, int unused_b);
};

// FUNCTION: 00bc11d0
Tree* Tree::InitSentinelE(int unused_a, int unused_b) {
  head = CreateDefaultNode();
  head->isnil = 1;
  head->parent = head;
  head->left = head;
  head->right = head;
  size = 0;
  return this;
}

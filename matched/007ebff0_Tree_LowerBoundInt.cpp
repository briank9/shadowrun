// STATUS: 23.5% best; original spills ecx (push ecx / pop ecx as a 4-byte address-taken local) not reproduced
// Tree_LowerBoundInt: thiscall (ecx = tree), two stack args (out pointer, int* key), ret 8.
// this->+4 is the sentinel/head node; its +4 field is the root. Nodes: left +0, right +8, key +0x10, nil flag +0x21.
struct Node {
  Node* left;      // +0x00
  Node* root;      // +0x04 (used only on the head node)
  Node* right;     // +0x08
  char pad_c[4];
  int key;         // +0x10
  char pad_14[0xd];
  char is_nil;     // +0x21
};

struct Tree {
  char pad_0[4];
  Node* head;      // +0x04
  void LowerBoundInt(Node** out, int* key);
};

// FUNCTION: 007ebff0
void Tree::LowerBoundInt(Node** out, int* key) {
  Node* h = this->head;
  Node* y = h;
  Node* x = h->root;
  if (x->is_nil == 0) {
    do {
      if (x->key < *key) {
        x = x->right;
      } else {
        y = x;
        x = x->left;
      }
    } while (x->is_nil == 0);
  }
  if (y == h || *key < y->key) {
    *out = h;
    return;
  }
  *out = y;
}

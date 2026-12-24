// STATUS: MATCH
// DOES: [Core] Finds the first entry of a search tree whose key is not smaller than the wanted one.
// NAME: Tree_LowerBound_008833d0
struct TNode {
  TNode* left;
  TNode* parent;
  TNode* right;
  unsigned short key;
  char pad_e[0x21 - 0x0e];
  unsigned char isnil;
};

struct TTree {
  char pad_0[4];
  TNode* head;
  TNode* LowerBoundKey(const unsigned short* kp);
};

// FUNCTION: 008833d0
TNode* TTree::LowerBoundKey(const unsigned short* kp) {
  TNode* res = head;
  TNode* n = head->parent;
  if (!n->isnil) {
    unsigned short k = *kp;
    do {
      if (n->key < k) {
        n = n->right;
      } else {
        res = n;
        n = n->left;
      }
    } while (!n->isnil);
  }
  return res;
}

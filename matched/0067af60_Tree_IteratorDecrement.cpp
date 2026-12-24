// STATUS: MATCH
// DOES: [Core] Goes to the next entry of a sorted tree.
// NAME: Tree_Next_0067af60
struct Node {
  Node* left;
  Node* parent;
  Node* right;
  char value[0x13c];
  char color;
  bool nil;
};

struct Iterator {
  Node* ptr;
  void Advance();
};

// The right subtree and its leftmost node give the in-order successor.
// FUNCTION: 0067af60
void Iterator::Advance() {
  if (ptr->nil) return;
  if (!ptr->right->nil) {
    Node* node = ptr->right;
    while (!node->left->nil)
      node = node->left;
    ptr = node;
  } else {
    Node* parent = ptr->parent;
    while (!parent->nil && ptr == parent->right) {
      ptr = parent;
      parent = parent->parent;
    }
    ptr = parent;
  }
}

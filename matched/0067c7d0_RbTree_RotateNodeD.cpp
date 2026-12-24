// STATUS: MATCH
// DOES: [Core] Turns a part of a sorted tree to the right to keep it balanced.
// NAME: Tree_RotateRight_0067c7d0
struct Node {
  Node* left;
  Node* parent;
  Node* right;
  char value[0x78 - 0xc];
  unsigned char color;
  bool isNil;
};
struct Tree {
  int compare;
  Node* head;
  void RotateRight(Node* node);
};

// FUNCTION: 0067c7d0
void Tree::RotateRight(Node* node) {
  Node* pivot = node->left;
  node->left = pivot->right;
  if (!pivot->right->isNil)
    pivot->right->parent = node;
  pivot->parent = node->parent;
  if (node == head->parent)
    head->parent = pivot;
  else if (node == node->parent->right)
    node->parent->right = pivot;
  else
    node->parent->left = pivot;
  pivot->right = node;
  node->parent = pivot;
}

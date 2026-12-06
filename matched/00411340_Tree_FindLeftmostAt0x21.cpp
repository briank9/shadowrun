// STATUS: MATCH
// STL tree _Min: walk left while the left child is not the nil node (flag at +0x21); returns the leftmost node
struct TreeNode {
  TreeNode* left;
  char pad_4[0x1d];
  char flag_21;
};

// FUNCTION: 00411340
TreeNode* Tree_FindLeftmostAt0x21(TreeNode* node) {
  while (!node->left->flag_21)
    node = node->left;
  return node;
}

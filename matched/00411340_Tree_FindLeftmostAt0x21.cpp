// STATUS: MATCH
// DOES: [Containers] Finds the first entry below a given entry of a sorted tree by following the left links; the end entry is marked by the byte at offset 0x21; used by Tree_EraseNode.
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

// STATUS: MATCH
// Cdecl walk: follows the first pointer field (+0) of each node until the node's byte at +0x21 is nonzero.
// Returns nothing.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
struct TreeNode {
  TreeNode* left;
  char pad_4[0x1d];
  char flag_21;
};

// FUNCTION: 00411340
void Tree_FindLeftmostAt0x21(TreeNode* node) {
  TreeNode* c = node->left;
  while (c->flag_21 == 0) {
    node = c;
    c = node->left;
  }
}

// STATUS: MATCH
// DOES: [Containers] Finds the first entry below a given entry of a sorted tree by following the left links; the end entry is marked by the byte at offset 0x15; used by TextTree_EraseAt.
// STL tree _Min: walk left while the left child is not the nil node (flag at +0x15); returns the leftmost node
struct RbNode {
  RbNode* left;
  char pad_4[0x11];
  char flag_15;
};

// FUNCTION: 0046e8e0
RbNode* RbTree_SeekLeftmost(RbNode* node) {
  while (!node->left->flag_15)
    node = node->left;
  return node;
}

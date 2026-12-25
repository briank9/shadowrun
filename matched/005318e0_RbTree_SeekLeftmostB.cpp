// STATUS: MATCH
// DOES: [Containers] Finds the first entry below a given entry of a sorted tree by following the left links; the end entry is marked by the byte at offset 0x25; used by Tree_EraseAt.
// STL tree _Min: walk left while the left child is not the nil node; returns the leftmost node
struct RbNode {
  RbNode* link0;
  char pad_4[0x21];
  char flag;
};
// FUNCTION: 005318e0
RbNode* RbTree_SeekLeftmostB(RbNode* p) {
  while (!p->link0->flag)
    p = p->link0;
  return p;
}

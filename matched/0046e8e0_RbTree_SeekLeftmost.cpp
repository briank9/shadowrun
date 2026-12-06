// STATUS: 51.9% same loop-register issue as 00411340 (flag at +0x15): original keeps the cursor in ecx and copies it to eax each step
// Cdecl: walks the left pointer (+0) of each node until the node's byte at +0x15 is nonzero.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
struct RbNode {
  RbNode* left;
  char pad_4[0x10];
  char flag_15;
};

// FUNCTION: 0046e8e0
void RbTree_SeekLeftmost(RbNode* node) {
  for (RbNode* n = node->left; n->flag_15 == 0; n = n->left) {
  }
}

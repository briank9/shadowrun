// STATUS: 51.9% loop keeps the node in eax; original keeps it in ecx with eax as temp (tried 3 loop shapes)
struct RbNode {
  RbNode* link0;
  char pad_4[0x21];
  char flag;
};
// FUNCTION: 005318e0
void RbTree_SeekLeftmostB(RbNode** pp) {
  RbNode* n = *pp;
  while (!n->flag) {
    RbNode* x = n;
    n = x->link0;
  }
}

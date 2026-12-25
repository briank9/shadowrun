// STATUS: MATCH
// NAME: BlockPool_CompactAll
// DOES: [Memory] Gives unused memory of all block pools back.
struct Node;
extern Node* g_nodeHead;
struct Node {
  int pad[7];
  Node* next;
  void Update();
};
// FUNCTION: 004c9df0
void DrainNodes() {
  Node* n = g_nodeHead;
  do {
    n->Update();
    n = n->next;
  } while (n != g_nodeHead);
}

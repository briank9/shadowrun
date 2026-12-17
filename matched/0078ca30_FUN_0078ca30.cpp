// STATUS: MATCH
struct Node {
  void Method(void* b);
};

// FUNCTION: 0078ca30
void FUN_0078ca30(Node* p, void* b) {
  if (p) p->Method(b);
}

// STATUS: MATCH
struct Node {
  void Method(void* b);
};

// FUNCTION: 008a51c0
void FUN_008a51c0(Node* p, void* b) {
  if (p) p->Method(b);
}

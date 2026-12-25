// STATUS: MATCH
// DOES: [Core] Copies a record with an object reference to a given address, unless the address is null.
struct Node {
  void Method(void* b);
};

// FUNCTION: 008a51c0
void FUN_008a51c0(Node* p, void* b) {
  if (p) p->Method(b);
}

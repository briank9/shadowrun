// STATUS: MATCH
// DOES: [Core] Searches a class and all classes below it for the one that fits.
// NAME: Connect::ClassData::FindRecursive
// Node_FindRecursive: thiscall, virtual predicate in slot 1, then recursive walk over the child list.
struct Node {
  virtual void v0();
  virtual char Pred(int a);
  char pad_4[8];
  Node* child;      // +0xc
  Node* sibling;    // +0x10
  Node* FindRecursive(int a);
};

// FUNCTION: 0x00488ce0
Node* Node::FindRecursive(int a) {
  if (Pred(a) != 0) {
    return this;
  }
  Node* it = child;
  Node* r;
  while (true) {
    if (it == 0) {
      return 0;
    }
    r = it->FindRecursive(a);
    if (r != 0) break;
    it = it->sibling;
  }
  return r;
}

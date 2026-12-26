// STATUS: MATCH
// DOES: [Reflection] Adds up a number (Probably: the enums) of a class and all its parents.
// NAME: hkClass_getNumEnums_00a4c390
struct Node {
  char pad_0[4];
  Node* next;
  char pad_8[0xc];
  int size;
  int SumChildSizes();
};

// FUNCTION: 00a4c390
int Node::SumChildSizes() {
  Node* c = next;
  int s = size;
  if (c != 0) {
    do {
      s += c->size;
      c = c->next;
    } while (c != 0);
  }
  return s;
}

// STATUS: MATCH
// DOES: [Reflection] Adds up the number of members of a class and all its parents.
// NAME: hkClass_getNumMembers
struct Chain {
  char pad_0[4];
  Chain* next;
  char pad_8[0x14];
  int count;
  int SumChainCounts();
};

// FUNCTION: 00a4c480
int Chain::SumChainCounts() {
  Chain* c = next;
  int s = count;
  if (c != 0) {
    do {
      s += c->count;
      c = c->next;
    } while (c != 0);
  }
  return s;
}

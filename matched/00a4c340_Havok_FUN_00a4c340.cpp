// STATUS: MATCH
// DOES: [Reflection] Adds up the number at offset 0xc (Probably: the interfaces) of a class and all its parents.
// NAME: hkClass_getNumInterfaces_00a4c340
// Havok list walk: sum of count over the next-chain (same shape as 00a4c480, count at +0xc here).
struct Chain2 {
  char pad_0[4];
  Chain2* next;
  char pad_8[4];
  int count;
  int SumChainCounts();
};

// FUNCTION: 00a4c340
int Chain2::SumChainCounts() {
  Chain2* c = next;
  int s = count;
  if (c != 0) {
    do {
      s += c->count;
      c = c->next;
    } while (c != 0);
  }
  return s;
}

// STATUS: MATCH
// DOES: [Scripts] Returns the first object of the list at offset 0x3c, or null when no object of the list exists any more.
struct PoolSub {
  int ReleaseInactiveNodes();
  int GetNthValidEntry(int n);
};

struct ObjWithList {
  char pad_0[0x3c];
  PoolSub sub;
  int GetFirstChild();
};

// FUNCTION: 005b4b60
int ObjWithList::GetFirstChild() {
  if (sub.ReleaseInactiveNodes() != 0) {
    return sub.GetNthValidEntry(0);
  }
  return 0;
}

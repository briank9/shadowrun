// STATUS: MATCH
// DOES: [Network] Returns the object at offset 0x50 of the entry with the given user from the list at offset 8, or zero when there is none.
struct ListSub {
  void FindNodeByKey48(int* out, int key);
};

struct Tree {
  char pad_0[8];
  ListSub sub;
  int FindValueOrZero(int key);
};

// FUNCTION: 0065a980
int Tree::FindValueOrZero(int key) {
  int r = 0;
  sub.FindNodeByKey48(&key, key);
  if (key != (int)((char*)this + 0x68)) {
    r = *(int*)(key + 0x50);
  }
  return r;
}

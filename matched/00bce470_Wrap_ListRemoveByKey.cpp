// STATUS: MATCH
// FUNCTION: 00bce470
struct ListObj {
  void Remove(const void* key);
};

struct Wrap {
  char pad_0[0x34];
  ListObj list;
  void ListRemoveByKey(unsigned char key);
};

// FUNCTION: 00bce470
void Wrap::ListRemoveByKey(unsigned char key) {
  list.Remove(&key);
}

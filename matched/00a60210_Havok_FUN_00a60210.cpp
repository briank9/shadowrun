// STATUS: MATCH
struct Pair { int first; unsigned int key; };
struct Table {
  char pad_0[0x74];
  Pair* items;
  int count;
  // FUNCTION: 00a60210
  int __thiscall Find(unsigned int k);
};
int Table::Find(unsigned int k) {
  if (count == 0) return -1;
  for (int i = 0; i < count; i++) {
    if (items[i].key == k) return items[i].first;
  }
  return -1;
}

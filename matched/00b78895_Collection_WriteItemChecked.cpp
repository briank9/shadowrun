// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy /EHsc /GS-
struct Item {
  int f00;
  unsigned int key;
  char pad[0x2c];
};
struct Collection {
  virtual Item* GetItems(int* outCount);
  int WriteItemChecked(unsigned int idx, void* p2, void* p3);
};
int __stdcall Ole_WriteVariant(Collection* self, void* p2, Item* item, Collection* self2, void* p3);
// FUNCTION: 00b78895
int Collection::WriteItemChecked(unsigned int idx, void* p2, void* p3) {
  int count;
  Item* items = GetItems(&count);
  if (idx < items[0].key || idx > items[count - 1].key) {
    return 0x80300009;
  }
  return Ole_WriteVariant(this, p2, &items[idx - items[0].key], this, p3);
}

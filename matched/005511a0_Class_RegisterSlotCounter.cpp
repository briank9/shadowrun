// STATUS: 89.2% This and reserved entry use swapped esi and edi registers
struct Table;
struct Entry {
  unsigned short index;
  void IndexToPtr16(Table* table, void** out);
};
struct Table {
  Entry* ReserveAppend(unsigned short& index, int key, int type, int flags);
};

struct Slots {
  char pad[0x8];
  unsigned short first;
  unsigned short count;
  Entry* Class_RegisterSlotCounter(Table* table, int key, void** out, int flags);
};

// FUNCTION: 005511a0
Entry* Slots::Class_RegisterSlotCounter(Table* table, int key, void** out, int flags) {
  unsigned short index;
  Entry* entry = table->ReserveAppend(index, key, 11, flags);
  if (entry) {
    if (!count) first = index;
    ++count;
    entry->IndexToPtr16(table, out);
    return entry;
  }
  return 0;
}

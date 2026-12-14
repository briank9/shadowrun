// STATUS: 89.2% Correct length and operations, esi and edi exchanged for owner and entry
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
  Entry* Table_RegisterEntry(Table* table, int key, void** out, int flags);
};

// FUNCTION: 00551260
Entry* Slots::Table_RegisterEntry(Table* table, int key, void** out, int flags) {
  unsigned short index;
  Entry* entry = table->ReserveAppend(index, key, 1, flags);
  if (entry) {
    if (!count) first = index;
    ++count;
    entry->IndexToPtr16(table, out);
    return entry;
  }
  return 0;
}

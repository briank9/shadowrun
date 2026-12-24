// STATUS: MATCH
// DOES: [Rendering] Adds a single number to a group of shader parameters.
// NAME: ParameterScope::AddFloat
struct Entry {
  unsigned short index;
};
struct Data {
  float value;
  int fields[3];
};
struct Table {
  char pad[0x264];
  Data* data;
  Entry* ReserveAppend(unsigned short& index, int key, int type, int flags);
};

struct Slots {
  char pad[0x8];
  unsigned short first;
  unsigned short count;
  Entry* Table_AppendEntry(Table* table, int key, float value);
};

// FUNCTION: 00552a50
Entry* Slots::Table_AppendEntry(Table* table, int key, float value) {
  unsigned short index;
  Entry* entry = table->ReserveAppend(index, key, 8, 1);
  if (entry) {
    if (!count) first = index;
    ++count;
    table->data[entry->index].value = value;
    return entry;
  }
  return 0;
}

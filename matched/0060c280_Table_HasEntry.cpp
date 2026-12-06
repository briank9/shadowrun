// STATUS: MATCH
// Table_HasEntry: __thiscall with one int arg; returns (entries[index] at this->table + 0x60 + index*0x80) != 0 as a byte.
struct EntryTable {
  char pad_0[0x10];
  char* table;
  bool HasEntry(int index);
};

// FUNCTION: 0060c280
bool EntryTable::HasEntry(int index) {
  return *(int*)(table + index * 0x80 + 0x60) != 0;
}

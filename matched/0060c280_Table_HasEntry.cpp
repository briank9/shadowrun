// STATUS: MATCH
// DOES: [Containers] Returns whether the 32-bit value at offset 0x60 of the chosen entry of an array of 128-byte entries, whose pointer is at offset 0x10 of the object is not zero.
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

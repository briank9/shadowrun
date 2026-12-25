// STATUS: MATCH
// DOES: [Network] Sets the value at offset 0xb34 of the chosen 52-byte entry and marks these values as changed (offset 0xb99).
// Table_SetEntryDirty: this->entry[idx] (0x34-byte stride, entries start at +0xb34) = value; dirty(+0xb99) = 1.
struct TableObj {
  char pad_0[0xb34];
  char entries[0xb99 - 0xb34];
  char dirty;
  void Table_SetEntryDirty(int idx, int value);
};

// FUNCTION: 0063b2d0
void TableObj::Table_SetEntryDirty(int idx, int value) {
  *(int*)(entries + idx * 0x34) = value;
  dirty = 1;
}

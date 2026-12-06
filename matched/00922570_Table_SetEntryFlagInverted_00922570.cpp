// Table_SetEntryFlagInverted_00922570: stores the inverted bool into entry[index] (entries are 0x30 bytes, flag at +0x28)
// STATUS: 5.7% original keeps begin in eax and reloads [this+0x188] for the store (no esi); ours caches it in esi (68 vs 70 bytes)

struct Entry {
  char pad_0[0x28];
  bool flag;
  char pad_29[0x30 - 0x29];
};

struct Table {
  char pad_0[0x188];
  Entry* begin;   // +0x188
  Entry* end;     // +0x18c
  void SetEntryFlagInverted(char value, int index);
};

// FUNCTION: 00922570
void Table::SetEntryFlagInverted(char value, int index) {
  int count = 0;
  if (begin != 0) {
    count = end - begin;
  }
  if (index < count) {
    begin[index].flag = (value == '\0');
  }
}

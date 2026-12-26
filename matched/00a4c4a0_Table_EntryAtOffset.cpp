// STATUS: MATCH
// DOES: [Reflection] Returns the description of the field with the given number, counted from the topmost parent class.
// NAME: hkClass_GetMember
struct Table {
  char pad_0[4];
  Table* next;                                         // +0x04
  char pad_8[0x10];
  char* base;                                          // +0x18
  int count;                                           // +0x1c
  char* EntryAtOffset(int off);
};

// FUNCTION: 00a4c4a0
char* Table::EntryAtOffset(int off) {
  int sum = count;
  for (Table* n = next; n != 0; n = n->next) {
    sum += n->count;
  }
  int p = off - sum;
  Table* it = this;
  do {
    p += it->count;
    if (p >= 0) return it->base + p * 20;
    it = it->next;
  } while (it != 0);
  return base;
}

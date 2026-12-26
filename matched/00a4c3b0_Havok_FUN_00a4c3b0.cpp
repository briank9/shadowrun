// STATUS: MATCH
// DOES: [Reflection] Returns the 12-byte entry with the given number, where the entries of the parents come first (Probably: the enums of a class).
// NAME: hkClass_getEnum_00a4c3b0
struct Tbl {
  char pad_0[4];
  Tbl* next;
  char pad_8[8];
  char* base;
  int count;
  char* EntryAtOffset(int off);
};
// FUNCTION: 00a4c3b0
char* Tbl::EntryAtOffset(int off) {
  int sum = count;
  for (Tbl* n = next; n != 0; n = n->next) {
    sum += n->count;
  }
  int p = off - sum;
  Tbl* it = this;
  do {
    p += it->count;
    if (p >= 0) return it->base + p * 12;
    it = it->next;
  } while (it != 0);
  return base;
}

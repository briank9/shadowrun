// STATUS: 93.4% register choice for the child-size sum (original uses edx, ours ecx); rest matches
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// Table_FindEntryByName: thiscall (ecx = table), one stack arg (name), ret 4. Walks the table's child chain
// (+4) to size the index space, then for each index i compares the name of the entry at that position using
// the cdecl helper Str_CompareOrdinal(entry_name, name). Entries are 12 bytes, array at +0x10, count at +0x14.
struct Entry {
  void* name;      // +0x00
  int field_4;
  int field_8;
};

int __cdecl Str_CompareOrdinal(void* a, void* b);

struct Table {
  char pad_0[4];
  Table* next;     // +0x04
  char pad_8[0x8];
  Entry* entries;  // +0x10
  int count;       // +0x14
  int SumChildSizes();
  Entry* FindEntryByName(void* name);
};

// FUNCTION: 00a4c400
Entry* Table::FindEntryByName(void* name) {
  int i = 0;
  if (SumChildSizes() > 0) {
    do {
      int sum = count;
      for (Table* c = next; c != 0; c = c->next) {
        sum += c->count;
      }
      int r = i - sum;
      Entry* e;
      Table* p = this;
      do {
        r += p->count;
        if (r >= 0) {
          e = p->entries + r;
          goto found;
        }
        p = p->next;
      } while (p != 0);
      e = entries;
    found:
      if (Str_CompareOrdinal(e->name, name) == 0) {
        return e;
      }
      i++;
    } while (i < SumChildSizes());
  }
  return 0;
}

// STATUS: MATCH
// DOES: [Containers] Looks an 8-byte key up in a table and returns its place, or the size of the table when it is missing.
// NAME: hkPointerMap64_Find
struct HashTable {
  unsigned __int64* entries;
  int count;
  int mask;
  int FindSlot(unsigned __int64 key);
};

// FUNCTION: 00a4cfd0
int HashTable::FindSlot(unsigned __int64 key) {
  int m = mask;
  __int64 idx = (__int64)((key >> 4) * 0x9e3779b1) & m;
  for (;;) {
    unsigned __int64 e = entries[idx];
    if (e == 0) break;
    if (e == key) return (int)idx;
    idx = (idx + 1) & m;
  }
  return m + 1;
}

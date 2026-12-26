// STATUS: MATCH
// DOES: [Containers] Stores a value under an 8-byte key; the table doubles in size when it is half full.
// NAME: hkPointerMap64_Insert
struct HashTable {
  unsigned __int64* entries;
  int count;
  int mask;
  void Resize(int n);
  void Insert(unsigned __int64 key, unsigned __int64 val);
};

// FUNCTION: 00a4cef0
void HashTable::Insert(unsigned __int64 key, unsigned __int64 val) {
  int n = count & 0x7fffffff;
  if (n + n > mask) Resize(mask + mask + 2);
  __int64 m = mask;
  __int64 idx = (__int64)((key >> 4) * 0x9e3779b1) & m;
  for (; entries[idx] != 0; idx = (idx + 1) & m) {
    if (entries[idx] == key) break;
  }
  count += !(entries[idx] == key);
  entries[idx] = key;
  entries[mask + idx + 1] = val;
}

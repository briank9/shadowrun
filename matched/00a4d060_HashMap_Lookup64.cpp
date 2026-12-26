// STATUS: MATCH
// DOES: [Containers] Returns the value stored under an 8-byte key, or a given other value when it is missing.
// NAME: hkPointerMap64_GetWithDefault
struct HashTable {
  unsigned __int64* entries;
  int count;
  int mask;
  unsigned __int64 Lookup(unsigned __int64 key, unsigned __int64 def);
};

// FUNCTION: 00a4d060
unsigned __int64 HashTable::Lookup(unsigned __int64 key, unsigned __int64 def) {
  int m = mask;
  __int64 idx = (__int64)((key >> 4) * 0x9e3779b1) & m;
  for (;;) {
    unsigned __int64 e = entries[idx];
    if (e == 0) break;
    if (e == key) return entries[m + idx + 1];
    idx = (idx + 1) & m;
  }
  return def;
}

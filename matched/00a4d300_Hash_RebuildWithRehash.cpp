// STATUS: MATCH
// DOES: [Containers] Goes through a hash table with 64-bit keys and looks for every key; the result is always true, because the checks are left out in this build.
// NAME: hkPointerMap64_IsOk
// hkMap<hkUint64,hkUint64>::isOk() - the asserts are compiled out, only the probe loop stays.
class hkBool {
public:
    hkBool() {}
    hkBool(bool b) { m_bool = (char)b; }
    char m_bool;
};
struct HashTable {
  unsigned __int64* entries;
  int count;
  int mask;
  hkBool isOk() const;
};

// FUNCTION: 00a4d300
hkBool HashTable::isOk() const {
  int m = mask;
  for (int i = 0; i <= mask; ++i) {
    if (entries[i] != 0) {
      unsigned __int64 key = entries[i];
      __int64 j = (__int64)((key >> 4) * 0x9e3779b1) & m;
      while (entries[j] != entries[i]) {
        j = (j + 1) & m;
      }
    }
  }
  return true;
}

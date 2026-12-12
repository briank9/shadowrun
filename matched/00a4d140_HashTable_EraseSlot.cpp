// STATUS: MATCH
typedef unsigned __int64 u64;

struct HashTable {
  u64* table;
  int count;
  int mask;
  void EraseSlot(int slot);
};

// FUNCTION: 00a4d140
void HashTable::EraseSlot(int slot)
{
  u64 s = slot;
  --count;
  table[s] = 0;
  u64 i = ((u64)mask + s) & (u64)mask;
  while (table[i] != 0) i = ((u64)mask + i) & (u64)mask;
  u64 e = (i + 1) & (u64)mask;
  u64 hole = s;
  u64 j = (s + 1) & (u64)mask;
  while (table[j] != 0) {
    u64 key = table[j];
    u64 h = ((key >> 4) * 0x9e3779b1) & (u64)mask;
    if ((j < e || h <= hole) && (j >= hole || (h <= hole && h > j)) && (h <= hole || h >= e)) {
      table[hole] = key;
      table[mask + hole + 1] = table[mask + j + 1];
      table[j] = 0;
      hole = j;
    }
    j = (j + 1) & (u64)mask;
  }
}

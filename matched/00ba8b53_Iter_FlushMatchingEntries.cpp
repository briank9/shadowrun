// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Font] Gives up all letters of a font that were not used lately and makes their texture parts free.
// NAME: XuiFont_FreeOldGlyphs
struct Entry {
  char pad_0[0x18];
  void* value;
  char pad_1C[0x30];
  Entry* next;
  int CanAdvance();
};

struct Pool {
  void ReleaseNode(Entry* entry);
};
extern Pool g_pool;

struct List {
  char pad[0xcc];
  Entry* first;
  void InsertSortedByKey(void* value);
  void UnlinkNode(Entry* entry);
  void HashTable_RemoveNode(Entry* entry);
  void Iter_FlushMatchingEntries();
};

// FUNCTION: 00ba8b53
void List::Iter_FlushMatchingEntries() {
  Entry* entry = first;
  while (entry) {
    if (entry->CanAdvance() && entry->value) {
      Entry* next = entry->next;
      InsertSortedByKey(entry->value);
      UnlinkNode(entry);
      HashTable_RemoveNode(entry);
      g_pool.ReleaseNode(entry);
      entry = next;
    } else {
      entry = entry->next;
    }
  }
}

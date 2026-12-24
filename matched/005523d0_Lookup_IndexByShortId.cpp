// STATUS: MATCH
// DOES: [Rendering] Finds a shader parameter by its number in a group or in its parent groups.
// NAME: ParameterScope::Find
// Lookup_IndexByShortId: scope node lookup of a short id - binary search in the sorted table, else a backwards
// linear scan of this node's entries, else recurse into the parent scope.
struct Entry { int value; short id; short pad; };
struct SortedEntry { int a; int b; };
struct Tables {
  char pad_0[0x274];
  Entry* entries;
  char pad_278[0xc];
  SortedEntry* sorted;
};
int Table_BinarySearchKey(SortedEntry* p, short key, int n);

struct Scope {
  int pad0;
  Scope* parent;
  unsigned short first;
  unsigned short count;
  bool isSorted;
  char pad_d[0x17];
  int sortedStart;
  int sortedCount;
  int Lookup(Tables* t, short key);
  int LookupTwin(Tables* t, short key);  // the recursive call; ICF-folded onto Lookup itself (keeps it a real call)
};

// FUNCTION: 005523d0
int Scope::Lookup(Tables* t, short key) {
  if (isSorted) {
    if (sortedCount > 0) return Table_BinarySearchKey(t->sorted + sortedStart, key, sortedCount);
    return -1;
  }
  if (count > 0) {
    Entry* e = &t->entries[first + count - 1];
    for (unsigned short i = count; i > 0; --i, --e) {
      if (e->id == key) return (unsigned short)(first + i - 1);
    }
  }
  if (parent != 0) return parent->LookupTwin(t, key);
  return -1;
}

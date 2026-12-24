// STATUS: MATCH (from twin 00658e60)
// DOES: [Network] Finds the entry for a number in the list of the kinds of changes, or creates it.
// NAME: Netlib::TransactionRegistry::FindOrCreate
struct Entry {
  int field0;
  unsigned index;
};

struct Node {
  unsigned key;
  Entry* entry;
  Node* next;
  Node* prev;
};
struct Iterator { Node* ptr; };

struct List {
  Node head;
  Node end;
  struct SlotStorage { unsigned char bytes[sizeof(Entry*)]; };
  Iterator InsertUninitialized(const unsigned& key, SlotStorage& scratch);

  // The caller overwrites the value immediately, including on insertion.
  Entry*& operator[](const unsigned& key) {
    SlotStorage scratch;
    Node* p = head.next;
    while (p != &end && p->key != key)
      p = p->next;
    if (p == &end)
      p = InsertUninitialized(key, scratch).ptr;
    return p->entry;
  }
};

struct Registry {
  unsigned index;
  List list;
  void Map_FindOrInsertKey(Entry* entry);
};

// FUNCTION: 00658d70
void Registry::Map_FindOrInsertKey(Entry* entry) {
  entry->index = index;
  list[index] = entry;
  index = (index + 1) & 0xff;
}

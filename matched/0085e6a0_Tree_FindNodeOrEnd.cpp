// STATUS: MATCH
// DOES: [Network] Finds the shared world update with a given key.
// NAME: NetUpdateMap_Find
struct Key {
  unsigned char type;
  unsigned id;
  unsigned char kind, flags;
  unsigned index;
};
struct Node {
  Node* left;
  Node* parent;
  Node* right;
  Key key;
};

struct Iterator {
  Node* ptr;
  Iterator(Node* node) : ptr(node) {}
};

struct Tree {
  int compare;
  Node* head;
  Node* LowerBound(const Key& key);
  bool Less(const Key& a, const Key& b);
  Iterator Tree_FindNodeOrEnd(const Key& key);
};

// FUNCTION: 0085e6a0
Iterator Tree::Tree_FindNodeOrEnd(const Key& key) {
  Iterator where(LowerBound(key));
  Node* sentinel = head;
  return where.ptr == sentinel || Less(key, where.ptr->key) ? Iterator(sentinel) : where;
}
